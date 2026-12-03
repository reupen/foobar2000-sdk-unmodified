#import <Cocoa/Cocoa.h>

@interface NSMenu (ppaddons)

- (NSMenuItem*) pp_addItemWithTitle: (NSString*) title action: (SEL) action target: (id) target;
- (NSMenuItem*) pp_addSubMenu: (NSMenu*) menu withTitle: (NSString*) title;
@end

#ifdef __cplusplus
extern "C" {
#endif

void NSMenuPopUpForView( NSMenu * menu, NSView * view );

#ifdef __cplusplus
} // extern "C"
#endif
