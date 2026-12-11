#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_GAMEPLAYTAGS_INTERACTIONTAGS__CCTOR_OFFSET UNITYSDK_OFFSET(0xB1102A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_INTERACTIONTAGS__CTOR_OFFSET UNITYSDK_OFFSET(0xB1113A0)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int InteractionTags_TypeDefinitionIndex = 6392;

	class InteractionTags : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_servicedesk()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x86C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_recliner_liedown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x870, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_lighthouse_viewimpression()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x874, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_buy_bp()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x878, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_cook_state_finished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x87C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_normaldetector()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x880, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_openseedbox()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x884, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_simpletrigger_gelianshopsignboard()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x888, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_toiletbanlimu_sitdown_toiletbanlimu()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x88C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_talk_tree()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x890, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_grindmachine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x894, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_gallerysouvenirtrycloth()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x898, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_secretsanta_submit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x89C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_toiletbanlimu()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_creature()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage_writtetoread()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_light()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_materialstar()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_bucket_close()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_sink()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_xiaojiejiao()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_pickflower()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_partylotterybox()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_gift()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_state_balance()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_shovel_hitnpc()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_weatherclockspring_view()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_gugu()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_increasestateobj_option_decrease()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_harvest_king()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_bed_getup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useballoonchair_heartbeat()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_pick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage_idletowritte()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_harvest()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_season()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_recliner()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x8FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_rockingchair_getup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x900, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_ecodisplaycube()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x904, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_action_hit_withbeetlespray()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x908, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_reaction_readplayerboard()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x90C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_rockingchair_liedown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x910, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_action()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x914, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_islet()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x918, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_bathtub_bathe()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x91C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_spcfurninteract()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x920, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_usepodium_heartbeat()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x924, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_feast_tastefood()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x928, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x92C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_catch_reachpliers()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x930, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_auto()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x934, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_hitsandbag_normal()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x938, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_messageboard_stationviewlevel1()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x93C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_messageboard_like()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x940, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_slotopen()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x944, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useballoonchair_useslotbeta()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x948, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_snowball_buildsnowman()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x94C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_creature_insect()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x950, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_shovel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x954, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_weather_snowdrift_clear()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x958, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_gelianshop_cropmarket()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x95C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_newtag_hangout()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x960, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_xiaojiejiao_activity()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x964, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_reaction_bestfriendliftup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x968, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_giftstaff()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x96C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_increasestateobj_state_stateten()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x970, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_newtag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x974, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useballoonchair_releaseslotbeta()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x978, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useballoonchair_control_up()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x97C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_hotspring_sitdown_withcurrent()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x980, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_increasestateobj_state_stateone()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x984, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_water()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x988, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_expressdelivery()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x98C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_reaction_becomefriend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x990, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_catch_insectnet_hitnpc()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x994, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_cook_operator()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x998, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_toychess()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x99C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_creature_insect_beetle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_hold()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_chronograph_time()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_increasestateobj()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_pick_dew()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_bed_liedown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage_writtetoidle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_action_hit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_fishing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_random_normal_close()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_usepodium_control()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_reaction_exchangeluckbag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_cardtable()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_coffeerpdrink()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_hotspring_getup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useballoonchair_control_lockonesec()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_treasurechest_closed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_test()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_test_buttongamma()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_cook_operator_finish()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_increasestateobj_state_statethree()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_bathtub_getout()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_feast_setfeastfood()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_haingchair_getup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0x9FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_useslotright()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA00, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_puzzle_reset()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA04, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_build_lockedhouse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA08, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_build_buildwoodbox01()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA0C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_xiaojiejiao_pastactivity()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA10, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA14, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_increasestateobj_option()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA18, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_stall_onwer()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA1C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_gifttable_take()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA20, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_ignite()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA24, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_mysterystall()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA28, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_coffeerporder()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA2C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_stardoor_unlock()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA30, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_fan()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA34, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useballoonchair_releaseslotalpha()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA38, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_haingchair()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA3C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_tobalance()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA40, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_newtag_newtag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA44, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_drum()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA48, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_talk()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA4C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_reaction_exchangeluckbagtip()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA50, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage_finish()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA54, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_haingchair_sitdown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA58, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_hitsandbag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA5C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_rockingchairsmall()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA60, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_stardoor()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA64, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA68, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_chronograph()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA6C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_trycloth()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA70, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_fridge()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA74, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_light_turnoff()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA78, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_counter()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA7C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_open()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA80, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_weather_snowdrift()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA84, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_showperformance()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA88, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_servicedesk_callmobai()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA8C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_cook_state_empty()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA90, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useballoonchair_state_onground()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA94, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_fridge_search()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA98, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_bathtub_fill()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xA9C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_weatherclockspring()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAA0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_materialstar_treasurecase_open()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAA4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_random_normal_closing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAA8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_rockingchair()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAAC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_buy()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAB0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_swing_getup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAB4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_pulloutside()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAB8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_action_hit_withsnowball()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xABC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_stool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAC0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_shaking()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAC4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_islet_emerge()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAC8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_releaseslotleft()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xACC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_chronograph_record()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAD0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_stall()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAD4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_reaction_jointrain()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAD8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_hotspring_sitdown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xADC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_shake()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAE0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_closing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAE4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_snowball_shatter()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAE8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_increasestateobj_state()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAEC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_slotclose()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAF0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_toyball_kick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAF4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAF8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_snowball_kick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xAFC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_rockingchairsmall_getup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB00, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_template()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB04, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_gelianshop_viewiteminfo()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB08, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_catch()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB0C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_swing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB10, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_creature_insect_beetle_flybeetle_stopon()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB14, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_toyball()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB18, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_increasestateobj_state_statetwo()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB1C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_control()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB20, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_messageboard_guestui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB24, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_control_leave()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB28, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_increasestateobj_state_stateeight()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB2C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_gifttable()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB30, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_messageboard_masterui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB34, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_sandbag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB38, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_state_moving()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB3C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_heartbeat()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB40, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_seat_sitdown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB44, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_lighthouseprepare()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB48, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_planettree()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB4C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_gelianshop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB50, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_normaldetector_closerange()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB54, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_simplebutton()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB58, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_creature_biobeach()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB5C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_normaldetector_middlerange()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB60, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_useslotleft()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB64, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_nearbytree()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB68, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_seat()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB6C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_normaldetector_farrange()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB70, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_teapot()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB74, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_bathtub_drain()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB78, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB7C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_gifttable_put()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB80, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_openblueprintcroppanel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB84, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_gallerysouvenirinteract()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB88, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useballoonchair()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB8C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_state()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB90, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_secretsanta_claim_replaynpc()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB94, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_snowball()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB98, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_state_leftup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xB9C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_reaction_answerresponse_besite()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBA0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_build_buildbox()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBA4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBA8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_bed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBAC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_messageboard_mastermessage()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBB0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_catch_insectnet_specialcollection()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBB4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_playerboard()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBB8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_creature_insect_butterfly_circle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBBC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_transportpoint()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBC0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_transportpoint_leavescene()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBC4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_increasestateobj_state_statefive()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBC8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_rockingchairsmall_sitdown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBCC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_reaction_sellsignboard()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBD0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_opening()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBD4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBD8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_drum_play()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBDC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_weather()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBE0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage_toidle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBE4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_weedbox()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBE8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage_done()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBEC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_longpresspickandput()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBF0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_wanxiangguanspecialinteract()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBF4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_spcfurninteract_shengtaigang()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBF8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_transportpoint_leavescenebytouch()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xBFC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_planettree_check()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC00, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_seasonstory_teleportopen()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC04, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_snowball_push()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC08, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_transportpoint_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC0C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_snowball_pickup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC10, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage_completelyended()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC14, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_luomitv()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC18, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC1C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_pick_areapick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC20, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_transportpoint_leavescenebyhouse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC24, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_fertbox()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC28, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_control_rise()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC2C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_bathtub()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC30, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_hotspring()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC34, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_starseainteraction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC38, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_recliner_getup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC3C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_fertbox_open()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC40, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_reaction_answerresponse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC44, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useballoonchair_useslotalpha()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC48, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_giftstaff_take()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC4C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_snowball_push_start()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC50, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_secretsanta_claim()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC54, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_simpletrigger_withperformance()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC58, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_bucket()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC5C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_teapot_drink()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC60, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_build_buildingbox()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC64, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_cook_operator_harvest()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC68, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_sharingphoto_startreceive()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC6C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_creature_insect_beetle_flybeetle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC70, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_releaseslotright()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC74, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_hitsandbag_speciallhit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC78, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_gelianshop_buy()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC7C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_bucket_closing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC80, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_pushinside()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC84, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC88, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_xiaojiejiao_specificpost()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC8C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_random_normal_opening()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC90, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_gelianshop_foodmarketsocialpage()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC94, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_materialstar_treasurecase()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC98, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_instrument()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xC9C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_gift_pickup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCA0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_gelianshop_opencabinet()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCA4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_pick_stallpick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCA8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useballoonchair_control_down()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCAC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCB0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_pushoutside()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCB4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage_readtoidle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCB8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_spcfurninteract_shengtaigang_fish()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCBC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_performability_nextsteptrigger()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCC0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_light_worldedit_on()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCC4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_bell_pickup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCC8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_reaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCCC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_usepodium_control_leave()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCD0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_usepodium_state_occupied()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCD4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_state_leftdown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCD8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_usepodium_useslot()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCDC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_fittingroom()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCE0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_lighthousetransport()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCE4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useballoonchair_state_rising()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCE8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage_readtowritte()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCEC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_drum_stop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCF0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_reaction_playerinteraction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCF4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_fittingroom_buy()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCF8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useballoonchair_state()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xCFC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_fittingroom_sell()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD00, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_sharingphoto()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD04, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_tooltable_state()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD08, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_increasestateobj_state_statesix()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD0C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_random()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD10, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_catch_insectnet()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD14, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_cook_operator_startcooking()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD18, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_action_hit_withaxe()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD1C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_swing_sitdown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD20, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_opendyepanel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD24, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_increasestateobj_state_statefour()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD28, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_transportpoint_enterscene()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD2C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_ecodisplaycube_openui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD30, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_starseainteraction_leavestarisland()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD34, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_spcfurninteract_shengtaigang_insect()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD38, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_usemakeupmirror()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD3C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_messageboard_adminui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD40, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_cook_state_cooking()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD44, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage_entersitting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD48, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage_toread()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD4C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_season_entrance()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD50, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_pullinside()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD54, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_photoframe()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD58, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_build_buildwoodbox02()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD5C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_weather_snowdrift_move()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD60, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_cook()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD64, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_stool_getup_stool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD68, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_secretsanta_claim_replaysystem()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD6C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage_changeletter()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD70, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_lighthouse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD74, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_secretsanta_claim_npc()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD78, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_fan_turnon()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD7C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_creature_insect_butterfly()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD80, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_slotrunning()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD84, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_treasurechest_opening()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD88, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_giftstaff_put()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD8C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_build()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD90, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_testinteraction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD94, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_simplebutton_openbillboardphoto()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD98, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage_idletoread()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xD9C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_newtag_hangout_takephoto()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDA0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_alarmsettimer()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDA4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useballoonchair_control()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDA8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_usepodium_state()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDAC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_random_normal_open()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDB0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_puzzle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDB4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_trycloth_bp()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDB8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_lighthouse_like()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDBC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_bell()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDC0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_usepodium()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDC4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_mine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDC8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_tooltable_state_finished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDCC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_lighthouse_leaveimpression()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDD0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_dice()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDD4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_build_houseupgrade()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDD8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage_towrite()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDDC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_secretsanta_submit_tips()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDE0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_light_turnon()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDE4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_performability()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDE8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_usepodium_releaseslot()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDEC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_mailbox()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDF0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useballoonchair_state_descending()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDF4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_creature_biobeach_hide()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDF8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_test_buttonalpha()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xDFC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_messageboard()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE00, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_usedressingmirror()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE04, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_secretsanta_submit_intro()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE08, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_creature_insect_butterfly_stopon()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE0C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_secretsanta_claim_system()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE10, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_close()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE14, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_usepodium_state_idle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE18, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_fert()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE1C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_harvest_showui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE20, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_planettree_upgrade()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE24, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE28, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_starseaislandinfo()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE2C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_gallerysouvenirviewdetail()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE30, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_bucket_open()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE34, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_dice_roll()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE38, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_snowball_push_stop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE3C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_spcfurninteract_shengtaigang_donate()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE40, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_balloon()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE44, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_secretsanta()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE48, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_reaction_scanaddfriend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE4C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_balloon_inflate()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE50, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_state_seatready()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE54, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_build_houseflower()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE58, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_feast_unsetfeastfood()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE5C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_treasurechest_opened()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE60, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useballoonchair_state_inair()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE64, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_instrument_take()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE68, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE6C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_bucket_opening()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE70, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_treasurechest()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE74, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_longpresspick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE78, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_cardtable_leave()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE7C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_increasestateobj_state_statenine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE80, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_secretsanta_claim_replayswap()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE84, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_increasestateobj_state_stateseven()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE88, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_houseparkcar()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE8C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_galacticbazzarbillboard()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE90, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_talk_talkwide()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE94, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_seasonstory()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE98, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_toychess_push()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xE9C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_partylotterybox_luckydraw()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEA0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_tooltable()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEA4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_spcfurninteract_shengtaigang_beachcrab()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEA8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_random_normal()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEAC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_weedbox_examine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEB0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_sway()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEB4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_cut()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEB8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_feast()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEBC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_light_worldedit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEC0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_stool_siton_stool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEC4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_counter_flip()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEC8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_toiletbanlimu_getup_toiletbanlimu()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xECC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_usemultifurniture()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xED0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_stop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xED4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_test_buttonbeta()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xED8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_transportpoint_coffeehouseenter()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEDC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_reaction_answerresponse_sitlean()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEE0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_light_worldedit_off()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEE4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_hotspring_sitdown_withrobe()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEE8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_tool_water_hitnpc()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEEC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_seat_standup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEF0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_messageboard_stationviewlevel2()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEF4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_stall_guest()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEF8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_state_singleplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xEFC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_fan_turnoff()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xF00, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_gelianshop_trycloth()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xF04, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_cook_state()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xF08, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_cardtable_join()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xF0C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_multifurniture_useseesaw_state_preparing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xF10, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_starmessage_confirm()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xF14, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_increasestateobj_option_increase()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xF18, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_type_object_secretsanta_claim_swap()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xF1C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_opencroppanel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xF20, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_reaction_becomebestfriend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xF24, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_simpletrigger()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xF28, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_feast_takebirthdaycake()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xF2C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_questitem_galacticbazzarbillboard_examine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xF30, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interaction_avatar_furniture_normal_running()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(InteractionTags_TypeDefinitionIndex)->GetStaticField(0xF34, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_INTERACTIONTAGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_INTERACTIONTAGS__CTOR_OFFSET))(this);
		}
	};
}
