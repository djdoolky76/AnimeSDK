#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_GAMEPLAYTAGS_INPUTTAGTAGS__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8982C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_INPUTTAGTAGS__CTOR_OFFSET UNITYSDK_OFFSET(0xA8982B0)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int InputTagTags_TypeDefinitionIndex = 3401;

	class InputTagTags : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_exhibititem_cancel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2008, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_bed_liedown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x200C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_food_eatonefood()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2010, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_ecologycapacity()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2014, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_pick_checkcanpickfinished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2018, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_validatetarget()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x201C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_performholdable_primaryhold()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2020, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_food_hold()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2024, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_playatl_player()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2028, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_pick_afterpick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x202C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_test_primaryrelease()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2030, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_snowball_aim_cancel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2034, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_fishpole_get()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2038, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_snowball_aim()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x203C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_pick_pickarea()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2040, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_shaketree()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2044, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_usephone_stop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2048, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_fishpole_onuse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x204C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_toolsgeneral()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2050, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_toidle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2054, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_exhibititem()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2058, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_mine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x205C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_waterbucket_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2060, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_interaction_execute()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2064, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_playatl()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2068, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x206C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_shovel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2070, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_ecologycapacity_limit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2074, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2078, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_snowball_throw()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x207C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_reachpliers_catch()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2080, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_test_cookexample()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2084, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_jumpbar_jump()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2088, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_fishpole_stop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x208C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_test()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2090, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_test_primarypressing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2094, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_food()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2098, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_switchtps()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x209C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_cross()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_pick_pickactive()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_cutstancetoidle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_shaketree_shake()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_shaketree_shakeend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_kite_flykite()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_instrument_primary()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_test_primarytap()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_buff()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_pick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_bed_standup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_pick_beforepick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_performholdable_primaryrelease()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_test_cookexample_start()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_toolsgeneral_takebacktool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_snowball()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_test_primarylongpress()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_validatetarget_cut()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_snowball_aim_start()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_performholdable()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_pick_beforepickfinished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_reaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x20FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_learndiycard()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2100, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_performholdable_transform()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2104, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_usephone()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2108, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_test_primaryclick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x210C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_accelerate_start()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2110, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_cut()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2114, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_bounce_aftermiss()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2118, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_insectnet_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x211C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_harvest_king()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2120, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_cross_crossmoveright()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2124, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_rollerbrush()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2128, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_interaction_end()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x212C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_fail()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2130, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_minestance()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2134, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_pick_pickend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2138, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_insectnet_catching()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x213C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_interaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2140, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_insectnet_npc()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2144, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_miss()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2148, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_snowball()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x214C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_instrument_transform()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2150, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_rollerbrush_toggletps()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2154, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_snowball_aim_launch()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2158, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_accelerate_end()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x215C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_cross_crossmove()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2160, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_performholdable_primaryclick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2164, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_snowball_tobuildsnowman()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2168, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_reachpliers()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x216C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_fishpole_hold()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2170, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_pick_pickandhold()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2174, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_insectnet_catchfail()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2178, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_buff_frozen_struggle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x217C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_accelerate()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2180, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_kite()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2184, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_shaketree_shakestart()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2188, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_buff_frozen()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x218C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2190, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_bounce_aftercut()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2194, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_insectnet_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2198, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_validatetarget_mine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x219C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_player_moving()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_fishpole_move()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_pick_afterpickfinished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_fishpole_prepare()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_test_primaryhold()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_food_eat()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_pick_checkcanpick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_useitemontable()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_shovel_act()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_instrument_primaryrelease()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_minestancetoidle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_sellsignboard_quickedit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_reachpliers_showoff()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_magicsuit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_shovel_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_sellsignboard()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_instrument_primarylong()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_player()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_reachpliers_release()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_insectnet_npc_catching()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_waterbucket()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_harvest()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_jumpbar_holdingtooljump()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_fishpole_throw()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x21FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_bounce()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2200, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_autoidle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2204, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_cutstance()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2208, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_jumpbar()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x220C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_fishpole_onend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2210, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_rollerbrush_singlebrushstart()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2214, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_instrument()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2218, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_reachpliers_bounce()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x221C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_insectnet_showfirstcatchperformance()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2220, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_interaction_begin()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2224, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_reachpliers_hold()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2228, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_fishpole()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x222C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_reaction_actioninput()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2230, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_shaketree_shakeloop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2234, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_pick_simplepick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2238, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_test_primarypress()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x223C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_bed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2240, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_insectnet()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2244, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_exhibititem_takeback()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2248, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_harvest_king_interrupt()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x224C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_axe_hold()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2250, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_inputtag_ability_tools_rollerbrush_singlebrushend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InputTagTags_TypeDefinitionIndex)->GetStaticField(0x2254, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_INPUTTAGTAGS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_INPUTTAGTAGS__CCTOR_OFFSET))();
		}
	};
}
