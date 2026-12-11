#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_GAMEPLAYTAGS_STATETAGS__CCTOR_OFFSET UNITYSDK_OFFSET(0xB3927E0)
#define MIHOYO_HYG_GAMEPLAYTAGS_STATETAGS__CTOR_OFFSET UNITYSDK_OFFSET(0xB3927D0)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int StateTags_TypeDefinitionIndex = 7302;

	class StateTags : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_fish_move()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2258, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_swing_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x225C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_movement_jump()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2260, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cookingtable_showoff()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2264, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_callmobai()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2268, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_move_movetask()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x226C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_reachpliers_action()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2270, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2274, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_starmessage_writing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2278, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cookingtable_showoff_food()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x227C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_suitmagic_ritual()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2280, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_transformationcandy_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2284, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_starsea_stardoor_unlocking()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2288, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x228C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_forced_normal()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2290, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_addfriend_acting_initiator()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2294, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_shoppingmachine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2298, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_gelianshop_buy()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x229C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_tool_axe_canuse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_rollerbrush_misc()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_lobster_takeoffbodyparts()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_gachabox()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_buff_foodpoisoning()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_train()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_areaselect_furniture()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_fsm_type_islet_emerging()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shachui_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_lighthouse_familycommentui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_randomcandy_use_forself()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_jungu_freeplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_reachpliers_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_randomcandy_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_snowball_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_passerby_acting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_fsm_type_islet_abovesurface()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cardgameplay_playing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_fertbox_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_coffeerp_order()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_stylish_playextraatl()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_sandbag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_move_sprint()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_movement_crossmove_left()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x22FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_sleep_wakeup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2300, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_tooltable_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2304, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_system_performance()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2308, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_food_eatone()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x230C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_system_ui_default()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2310, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_defaultbegin()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2314, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_follow_queuefollow()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2318, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_move()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x231C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_movement_crossmove_right()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2320, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_buff()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2324, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_posture()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2328, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_movement_crossmove_status()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x232C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_usefurniture_idle_deafult()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2330, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_dew()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2334, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_shareitem_post()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2338, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_stylish_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x233C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_system_cardgame_tabletopmainui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2340, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_action_mine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2344, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_buff_foodpoisoning()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2348, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_randomcandy_use_asguest()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x234C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_default_committed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2350, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_croppanel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2354, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_sitonfloor_lookaround()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2358, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_snowball()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x235C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_sleep_wakeup_suddenly()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2360, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_move_sprintend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2364, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_battle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2368, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_npcuse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x236C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_jita_freeplayperform()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2370, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_insectnet_action_catching()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2374, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_buff_immobilized()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2378, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_snowball_autotriggerbegin()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x237C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_behaviorwrapper()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2380, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_idleperform_action_insectnet()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2384, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_jellycandy()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2388, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_jungu_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x238C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_galacticbazzarbillboard_examine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2390, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_onspawned()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2394, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_starsea_stardoor()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2398, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ability_type()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x239C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_committed_uninterruptible_upperbody()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_shareitem_acting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_onhit_bybeetlespray_apply()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_addfriend_acting_responder()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_reachpliers_action_knockeddown_start()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_posture_sitting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_social_showplayerinfo()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_idleperform()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_blockplayerfollow()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_giftbox()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_shake_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_passerby_validating()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_stylish_action()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_instrument_play()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_bed_changepose()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_starsea_stardoor_revealing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_idleperform_action_waterbucket()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_pickup_begin()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_action_throw()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_buff_quickshovel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_light()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_social_exchangeluckbag_end_unqualified()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_committed_interruptible_upperbody()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x23FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_insectnet_showcatchablehint()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2400, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_bestie_preparing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2404, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_sleep_transition_tosleepy()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2408, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_reachpliers_action_knockeddown_end()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x240C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_tanggu_play()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2410, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_gallerysouvenir_viewdetail()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2414, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_sleep_transition_towakeup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2418, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_validatetarget_mine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x241C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_tool_rollerbrush()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2420, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_stance_minetoidle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2424, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_npc_ignoreinstantfeedback()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2428, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_jungu_freeplayperform()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x242C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_gallerysouvenir_trycloth()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2430, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_idleperform()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2434, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_gallerysouvenir_purchase()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2438, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_sleep_transition_tosuddenlywakeup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x243C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_hide()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2440, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_tool_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2444, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_shareitem_posttoolhandling_receiver()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2448, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_showperformance()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x244C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ability_trigger_hide_start()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2450, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_action()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2454, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_shareitem_post_sender()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2458, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_movement_crossmove()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x245C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_tool_axe()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2460, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_mailbox()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2464, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_randomcandy_enterreaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2468, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_passerby_acting_responder()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x246C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_dynamicbehaviors_byholdables()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2470, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_simpletrigger()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2474, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_pickup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2478, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_planettree()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x247C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_sellsignboard_quickedit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2480, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_gelianshop_foodmarketui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2484, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_bubble()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2488, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_messageboard_admin()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x248C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_movement_turninplace()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2490, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_packetrefuse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2494, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_bathtub_bathing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2498, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_action_battle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x249C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_pickup_single()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_redenvelope_send()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_planettree_examine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shudi_simpleplay_short()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_rollerbrush_action_refuse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cookingtable_backtoaddingredients()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_sitonfloor()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_bp_buy()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_performholdable_using()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_input()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_switchtool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_stylish()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_bestie()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_toalert_e()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_toychess()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_xiaojiejiao_activity()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shudi_freeplayselect()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_tool_reachpliers()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_changescene_enterhouse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_gallerysouvenir()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_fish()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_rollerbrush_input()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_feastfood_set()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_drinktea()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x24FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_bestie_acting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2500, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_weatherclock()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2504, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_jungu_simpleplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2508, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_normal()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x250C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_follow_friendfollow_member()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2510, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cookingtable_cookfood()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2514, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_snowball_push()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2518, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_waterbucket()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x251C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_sellsignboard()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2520, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2524, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ability_type_charge()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2528, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cookingtable_addingredients()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x252C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2530, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_coffeerp_drinkcoffee()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2534, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_food()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2538, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_casual()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x253C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_validatetarget_cut()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2540, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2544, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_bp_trycloth()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2548, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_insect_runawayfromnoise()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x254C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_feastfood()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2550, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_buff_vomiting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2554, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_action_bounce()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2558, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_idleperform_action_fishpole()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x255C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_interaction_stage_execute()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2560, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_transformationcandy_effect()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2564, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_suitmagic()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2568, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_sleep_transition_tosleeping()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x256C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_friendfollow()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2570, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_tooltable()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2574, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_handholding()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2578, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_shovel_action_act()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x257C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ability_type_hide_end()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2580, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_food_eat()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2584, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_insect_becancelbycatched()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2588, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_rollerbrush()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x258C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_toalert_g()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2590, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_weedbox_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2594, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_social_sharephoto_preparereceiving()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2598, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_starmessage_sitting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x259C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_waterbucket_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_social_scanpasserbyqrcode()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_stance_cut()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_insect_getcollition()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_move_blockmove()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_groupinvite_acting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_pickup_area()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_sitonfloor_act()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_social_emptyexecution()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_luckbag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_buff_wateringninegrid()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_system_ui_phone()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_stance_mine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_committed_interruptible()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_duo_acting_initiator()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_interaction_stage_execute_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_changescene_onenteredscene()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_bestie_acting_newtag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_sitonfloor_eat()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_action_losefish()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_playatl_npc_once()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_addfriend_acting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_shareitem_posttoolhandling()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_snowball_detach()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x25FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_system_cardgame()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2600, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_suitmagic_input()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2604, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_shake_loop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2608, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_insect_stoponcreaturepoint()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x260C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_committed_uninterruptible_lowerbody()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2610, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_rollerbrush_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2614, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_tool_reachpliers_disableik()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2618, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_performholdable_state()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x261C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_throwinput()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2620, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_sandbag_hit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2624, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_seedbox()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2628, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_system()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x262C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_shareitem_inviting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2630, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_mirror_dressup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2634, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_planettree_placelucaball()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2638, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_idleperform_status()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x263C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_clearsnow()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2640, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_messageboard_edit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2644, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2648, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_shovel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x264C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_tool_blockdestroy()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2650, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_hidewithkey()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2654, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_ecodisplaycube()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2658, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_stance_cuttoidle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x265C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_relocate()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2660, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_hungry()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2664, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_action_bounce_aftermiss()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2668, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_areaselect()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x266C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shudi_freeplayperform()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2670, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_hotspring_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2674, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_interaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2678, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_toalert_f()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x267C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_hotspring()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2680, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_bestie_acting_responder()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2684, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_waterbucket_action()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2688, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_social_exchangeluckbag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x268C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_groupinvite_preparing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2690, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_learndiycard()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2694, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_idleperform_action_reachpliers()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2698, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_shovel_action_switchquickfarmmode()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x269C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_grindmachine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_rockingchair_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_sleep_transition()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_pickup_single_base()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_rollerbrush_action_singlebrush()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_sleep()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_npcspecial()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_feastfood_unset()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_movement_jump_status()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_action_fisheating()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_tobattle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_usebodypart_righthand_ongoing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_seat()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_redenvelope_receivedperform()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shachui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_casual_lowerbody()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_validatetarget()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_toalert_d_a()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cardtable()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_xiaojiejiao()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_starsea_stardoor_empty()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x26FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_shareitem_post_receiver()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2700, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2704, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_tool_insectnet_showcatchablehint()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2708, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_addfriend_validating()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x270C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_toalert_b()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2710, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_disappear()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2714, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_doublesofa()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2718, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_move_starttomove()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x271C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shachui_freeplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2720, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_reaction_solo()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2724, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_changescene_onenteredscene_npc()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2728, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_committed_interruptible_fullbody()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x272C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_action_getfish()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2730, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_changescene_enterhouse_npc()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2734, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_toychess_push()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2738, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_seesaw_newtag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x273C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_grindmachine_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2740, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_buff_slowed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2744, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_usebodypart()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2748, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_action_wait()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x274C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shudi_freeplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2750, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_switch()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2754, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_jita_input()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2758, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_addfriend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x275C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_toyball_kick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2760, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2764, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_snowball_launch()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2768, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x276C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_gelianshop_viewiteminfo()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2770, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_system_ui_reaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2774, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_movement_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2778, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_rollerbrush_action_continuousbrushstep()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x277C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_snowball_pickup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2780, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_crop_harvest()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2784, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_buff_vomiting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2788, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_insect()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x278C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_movement_jump_input()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2790, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_follow_friendfollow_leader()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2794, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_passerby()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2798, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_messageboard_guestui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x279C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_rockinghorse_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_gachabox_open()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_stall_guestui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_reachpliers_action_aim()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ability_type_hide()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_snowball_kick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_reaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_insect_becatched()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_physics()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_reachpliers_action_knockeddown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shudi_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cardgameplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_galacticbazzarbillboard()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_puzzleresetter()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_bestie_inviting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_atlaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_pickup_single_flower()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_changescene_seasonentranceteleport()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_committed_uninterruptible()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_buff_beetlespray()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_light_on()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cardgameplay_default()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_suitmagic()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x27FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_reachpliers_action_release()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2800, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_tonormal()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2804, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shudi_freeplayperform_short()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2808, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_npcswitch()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x280C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_insect_circle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2810, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_alert()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2814, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_idleperform_action_emptyhanded()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2818, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_playatl_npc()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x281C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_luomitv_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2820, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shachui_freeplayperform()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2824, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_luckbag_exchange()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2828, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_mirror_makeup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x282C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_forced()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2830, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_mirror()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2834, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_dew_get()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2838, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shudi_simpleplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x283C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_hangingchair()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2840, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ability_type_hide_loop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2844, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_playatl()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2848, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_starsea_stardoor_locked()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x284C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_swing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2850, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_alarmclock()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2854, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_delivery()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2858, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_reachpliers_action_bounce()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x285C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_tool_blockidle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2860, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_reachpliers_showcatchablehint()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2864, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_stool_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2868, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_reachpliers_ikcontrol()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x286C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_playerbrand()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2870, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_addfriend_inviting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2874, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_fish_appear()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2878, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_usefurniture_idle_sitting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x287C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cardtable_playing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2880, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_physics_wet()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2884, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_default_casual()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2888, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_navigation()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x288C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_tool_blockrestore()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2890, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_system_ui_mainchat()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2894, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_social_sharephoto_send()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2898, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_feastfood_taste()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x289C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_idleperform_countdown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_stall_masterui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_shareitem_acting_receiver()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_bubble_control()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_social_scanpasserbyqrcode_end()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_playerbrand_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_tool_insectnet_canaim()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ability_trigger_hide()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_fish_interact()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_sellsignboard()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_groupinvite_inviting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_redenvelope()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_movement_navigation()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ability()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_onhit_bysnowball()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_tool_rollerbrush_showgridui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_move_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_doublesofa_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_social()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_onhit_bybeetlespray()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_performholdable()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_xiaojiejiao_specificpost()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x28FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2900, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_messageboard_masterui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2904, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_default_forced()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2908, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_move_walk()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x290C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_shake()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2910, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_buff_frozen()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2914, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_tool_blockswitch()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2918, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_idleperform_action_shovel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x291C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_solo()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2920, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_action_drag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2924, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_tool_reachpliers_showcatchablehint()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2928, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cookingtable()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x292C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_movement()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2930, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_bestie_validating()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2934, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_tanggu()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2938, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_groupinvite_acting_responder()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x293C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_doublesofa_movetoslot()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2940, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_casual_fullbody()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2944, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_buff_fishing_lv2()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2948, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_selecttarget()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x294C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_action_fail()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2950, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_randomcandy()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2954, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_bed_begin()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2958, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_casual_upperbody()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x295C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_changescene_triggertransportpoint()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2960, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_sleep_wakeup_default()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2964, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_shake_start()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2968, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_exhibititem()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x296C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_posture_lying()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2970, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_toyball()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2974, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_system_interactionbtnofotherplayer()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2978, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_stance()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x297C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_fish_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2980, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_train()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2984, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_insect_fight()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2988, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_snowball_buildsnowman()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x298C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_fsm_type_islet_belowsurface()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2990, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_train_answerinvite()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2994, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_movement_navigation_normal()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2998, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ability_trigger_hide_loop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x299C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_starmessage_sitdown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_usebodypart_lefthand()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_system_photography_firstperson()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_croppanel_examine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_movement()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_fsm_type()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cookingtable_sessionmanager()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_committed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_insectnet_action_showperformance()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_dynamicbehaviors()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_tool_reachpliers_canaim()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_stall()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ability_trigger_hide_end()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_system_cardgame_joinfailed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_sink()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_toalert()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_duo()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_move_fastrun()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_luomitv()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_seedbag_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_seesaw()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_posture_sitonthefloor()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_rollerbrush_action_continuousbrush()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x29FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_system_ui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A00, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_social_sharephoto_receive()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A04, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_bed_liedown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A08, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A0C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_bathtub()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A10, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_rollerbrush_tps()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A14, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_changescene_onenteredscene_player()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A18, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_insect_rnadomfly()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A1C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_insect_becancelbynoise()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A20, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_idleperform_action_rollerbrush()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A24, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_toalert_d_c()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A28, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_duo_acting_responder()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A2C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_pickup_single_stall()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A30, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_shovel_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A34, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_usebodypart_lefthand_start()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A38, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_interaction_stage()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A3C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_insectnet()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A40, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_lucaball_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A44, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_insect_receivednoise()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A48, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_changescene_enterhouse_player()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A4C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_seat_begin()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A50, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_messageboard_like()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A54, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shudi_freeplayperform_long()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A58, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_tool_rollerbrush_canuse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A5C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_addfriend_preparing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A60, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_system()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A64, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_seat_posturechanging()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A68, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shachui_simpleplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A6C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_passerby_inviting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A70, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_system_photography()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A74, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_action_cut()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A78, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_starmessage_controller()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A7C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_podium_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A80, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_todisappear()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A84, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_bp()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A88, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_gelianshop_trycloth()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A8C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_messageboard()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A90, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_interaction_stage_begin()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A94, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_sink_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A98, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_groupinvite_acting_initiator()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2A9C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_hangingchair_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AA0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_physics_heat()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AA4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_gift_pickup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AA8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_follow()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AAC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AB0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_action_throwfailed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AB4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_shareitem_preparing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AB8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_default()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2ABC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_usebodypart_lefthand_ongoing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AC0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_reachpliers()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AC4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shudi()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AC8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_idleperform_action()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2ACC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_gugu_talk()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AD0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AD4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_buff_frozen()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AD8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_airesultgenerator()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2ADC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_insectnet_action()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AE0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_starmessage()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AE4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cookingtable_showoff_mystery()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AE8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AEC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_ecologycapacitylimit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AF0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_stool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AF4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AF8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_toalert_d_b()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2AFC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_lighthouse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B00, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_starsea_stardoor_unlocked()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B04, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_npc()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B08, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_rockinghorse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B0C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_system_ui_donotinfluencecharacter()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B10, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_buff_fishing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B14, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_puzzleresetter_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B18, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_system_photography_thirdperson()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B1C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_alarmclock_start()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B20, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_rollerbrush_action_block()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B24, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_reachpliers_action_knockeddown_loop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B28, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_cannotinteract()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B2C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_seedbag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B30, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_tool_switch()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B34, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_action_getempty()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B38, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B3C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_playatl_player()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B40, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shudi_simpleplayselect()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B44, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B48, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_insectnet_action_fail()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B4C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_lobster()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B50, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_usebodypart_righthand()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B54, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_treasurecase()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B58, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_committed_uninterruptible_fullbody()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B5C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_posture_standing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B60, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_insectnet_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B64, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_playatl_npc_sequence()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B68, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_shareitem_posttoolhandling_sender()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B6C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_starsea()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B70, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cookingtable_getfood()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B74, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_movement_navigation_withatl()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B78, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_decorate()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B7C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B80, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_jellycandy_effect()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B84, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_jungu()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B88, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_forced_special()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B8C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_commonuse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B90, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_xiaojiejiao_pastactivity()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B94, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_reachpliers_action_catch()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B98, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_action_miss()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2B9C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_usefurniture_active()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BA0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_suitmagic_toggleeffect()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BA4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_messageboard_stationview()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BA8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_snowball()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BAC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_bestfriendboating()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BB0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_insect_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BB4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_action_prepare()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BB8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_social_showplayerinfo_end()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BBC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_starmessage_reading()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BC0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ability_type_hide_start()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BC4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_tooltable_dye()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BC8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_passerby_acting_initiator()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BCC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_action_useforbid()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BD0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_shudi_simpleplay_long()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BD4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_changescene()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BD8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_yupiao()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BDC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_reaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BE0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_shovel_action_shovelonce()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BE4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_social_sharephoto()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BE8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_coffeerp()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BEC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_shake_end()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BF0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_system_photography_selfie()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BF4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_seesaw_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BF8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_move_run()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2BFC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_defaultend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C00, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_tool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C04, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_fsm()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C08, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_changescene_seasonstoryteleport()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C0C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_transformationcandy()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C10, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_podium()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C14, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_duo_preparing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C18, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_rockingchair()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C1C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_social_exchangeluckbag_end_matched()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C20, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_clearsnow_entry()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C24, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_shareitem()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C28, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_groupinvite()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C2C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_shoppingmachine_purchase()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C30, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_seat_move()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C34, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_crop_showoff()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C38, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_recliner_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C3C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_jita_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C40, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_tool_insectnet()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C44, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_bed_getup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C48, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_gelianshop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C4C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_duo_inviting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C50, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_movement_moving()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C54, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_seedbox_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C58, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_showoff()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C5C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_areaselect_generic()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C60, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_buff()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C64, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ability_trigger()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C68, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_usephone()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C6C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_passerby_preparing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C70, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_mailbox_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C74, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_sleep_sleepy()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C78, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_ecodisplaycube_openui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C7C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_waterbucket_action_wateronce()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C80, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_lucaball()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C84, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_admin()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C88, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_buff_beetlespray()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C8C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C90, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_jita_simpleplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C94, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_onspawn()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C98, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2C9C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_weatherclock_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CA0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_sandbag_normalhit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CA4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_interaction_stage_end()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CA8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_toalert_d_d()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CAC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_toalert_h()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CB0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_fsm_type_islet()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CB4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cookingtable_start()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CB8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_crop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CBC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_usefurniture_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CC0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_buff_fishing_lv1()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CC4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_buff_silence()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CC8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_jita()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CCC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_seat_standup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CD0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_action_bounce_aftercut()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CD4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe_action()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CD8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_weedbox()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CDC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_shareitem_acting_sender()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CE0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_food_performeat()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CE4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_idleperform_action_axe()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CE8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_instrument()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CEC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_shovel_action()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CF0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_sellsignboard_examine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CF4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_sleep_sleeping()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CF8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_seedbag_act()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2CFC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_shoppingmachine_recycle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D00, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_onhit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D04, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_treasurecase_open()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D08, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_usefurniture()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D0C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_dew_lookat()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D10, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_onhit_bybeetlespray_act()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D14, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_seat_sitdown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D18, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_insectnet_action_aiming()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D1C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_giftbox_send()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D20, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D24, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_reaction_multiplayer_duo_acting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D28, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cardtable_sitdown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D2C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_reachpliers_action_showoff()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D30, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_npcshowoff()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D34, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_cannotteleport()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D38, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_toalert_a()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D3C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_starmessage_standup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D40, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_bed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D44, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_performholdable_jellycandy_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D48, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_fertbox()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D4C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_gugu()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D50, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_committed_interruptible_lowerbody()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D54, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_starsea_stardoor_unrevealed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D58, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_fishpole_struggleaudio()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D5C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_axe()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D60, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_tool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D64, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_npcspecial_songofimprisonedcreatures()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D68, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_gelianshop_cropmarketui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D6C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_usebodypart_righthand_start()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D70, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_avatar_ability_tool_action()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D74, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_cookingtable_turnaround()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D78, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_interaction_stage_execute_action()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D7C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_additional_type_character_follow_friendfollow()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D80, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_gift()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D84, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_social_exchangeluckbag_end()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D88, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_snowball_aim()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D8C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_instrument_jita_freeplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D90, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_toalert_d()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D94, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_creature_biobeach_ai_transition_toalert_c()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D98, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_object_recliner()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2D9C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_trait_main_action_active_committed_uninterruptible_switchtool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2DA0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_movement_jump_action()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2DA4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_tool_rollerbrush_action()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2DA8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_state_ability_type_interaction_clearsnow_action()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(StateTags_TypeDefinitionIndex)->GetStaticField(0x2DAC, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_STATETAGS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_STATETAGS__CCTOR_OFFSET))();
		}
	};
}
