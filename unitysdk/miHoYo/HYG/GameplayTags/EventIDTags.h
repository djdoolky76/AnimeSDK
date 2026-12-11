#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_GAMEPLAYTAGS_EVENTIDTAGS__CCTOR_OFFSET UNITYSDK_OFFSET(0xBAEE940)
#define MIHOYO_HYG_GAMEPLAYTAGS_EVENTIDTAGS__CTOR_OFFSET UNITYSDK_OFFSET(0xBAEF920)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int EventIDTags_TypeDefinitionIndex = 9884;

	class EventIDTags : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_designerainotify()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x567C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_scenechanged()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5680, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_racing_rainrequestdone()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5684, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_custom()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5688, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_jumpbar_multiplecrosswindowstart()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x568C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_input_move_cmdchanged()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5690, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_statemachine_enterstopping()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5694, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_interactresult_usetool_fishing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5698, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_specialinteraction_insectfight()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x569C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tabletopgame()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_atl_notifywindow_begin()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_hitby()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_fishpole()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_airesult_uselv2success()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_stageperforme_end()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_general_switchtool_performstart()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_object_snowball_cannotpushanymore()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_freeplay_performability_longstart()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_racing_bubblereply()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_rollerbrush_enterrefuse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_behavior_onstart()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_seat_standupfinished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_photography_npcbecontrolledreaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_specialinteraction_manmanfight_victory()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_weatherclockspring()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_reaction_holdableinteraction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_ontrigger()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_bubbleset_fly()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_racing_letjoinin()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_primaryrelease()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_scenechanged_enter()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_npcdailyevent()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_statemachine()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x56FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_photography_npcbeinvitedtophoto()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5700, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_interactresult_emptyhand_pick_pickflower()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5704, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_bpstake_pickup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5708, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_move_domovetask()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x570C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_playerinteractbybutton()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5710, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tabletopgame_tutucard_drawcardinsertend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5714, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_onentitystartfishing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5718, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_waterbucket_flower()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x571C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_reaction_start_success()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5720, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_atl_hit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5724, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_dressup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5728, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_christmastalk_letjoinin()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x572C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_npcinpushing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5730, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_sitonthefloor()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5734, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_starmessage()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5738, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performliteholdable_exit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x573C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_musictiledown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5740, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_general_switchtool_showtool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5744, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_confirmno()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5748, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_bed_liedownfinished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x574C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_quickfarm_exit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5750, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_reaction_server_invitestart()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5754, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_behaviorwrapper()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5758, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performliteholdable()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x575C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_hangout_suspend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5760, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_dressup_suitmagicdisplayend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5764, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_airesult_usesuccess()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5768, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_stageperforme()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x576C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_object_snowball_buildsnowmanfailed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5770, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_showoff_planettree_heap()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5774, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_freeplay_performability_longendimmediate()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5778, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_starmessage_sendtosit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x577C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_racing_reply2()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5780, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_racing_done2()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5784, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_move()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5788, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_custom_use_01()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x578C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_general_hidetool_hidetool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5790, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_bed_getup_reqgetup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5794, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_bed_lieposechange()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5798, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_freeplay_performability_longend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x579C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_navigation_stopnavigation()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_photography_npccancelcontrolledreaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_npcinteractresult_success()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_jumpbar_innerjumptaskfinished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_npcdailyevent_triggerability()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_entersimpleplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_starmessage_sittingtoreading()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_interactresult_usetool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_swaphanditem()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_bed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_starsea_npcreaction_aroundstarislandmooring()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_bed_getupfinished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_input_move()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_general_switchtool_performend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_freeplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_takephoto_finishrequest()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_creature()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_photography_albumshare_sharefinish()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_hitby_tool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_shovel_toidle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_takephoto_done2()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_sleep_wakeupcomplete()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x57FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_atl_generalnotify()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5800, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_avatarenteridle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5804, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_reactioninterrupt()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5808, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_reaction_knockeddown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x580C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_interactresult_emptyhand_harvest()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5810, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_fireworks_tuoluoflyuse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5814, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_sleep_tosleepy()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5818, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_seat_sitdown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x581C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_interactresult_usetool_fishing_success()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5820, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_racing_letjoinininsect()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5824, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_general_tooltoggle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5828, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_exitsimpleplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x582C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_freeplay_performability_end()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5830, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_fallasleep_wakeupdone()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5834, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_general()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5838, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_jumpbar_jumpbartick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x583C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_fireworks_tuoluoflyhold()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5840, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_bed_lieposechangefinished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5844, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_takephoto_reply2()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5848, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_starsea_npcreaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x584C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_hitby_object_bell()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5850, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_entersimpleplaylong()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5854, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5858, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_fireworks_tuoluoflyholdend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x585C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_entitypicking()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5860, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tabletopgame_tutucard()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5864, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_takephoto_letjoinin()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5868, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_atl_notifywindow_end()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x586C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_freeplay_performability()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5870, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_kite_raise()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5874, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_playinginstrument()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5878, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_takephoto()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x587C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_creature_taskcreaturebecatched()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5880, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_npcpartner()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5884, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_starmessage_readingtowriting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5888, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_statemachine_statechanged()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x588C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_stopbehavior()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5890, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_kite_startflying()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5894, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_reaction_notify()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5898, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_npcpartner_onnpcpartnerstatuschanged()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x589C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_reaction_server()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_sleep()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_starmessage_writingtoreading()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_starsea()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_shovel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_stopmove()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_custom_use_02()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_general_switchtool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_kite_flyingfailedability()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performliteholdable_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_atl()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_sayhi_passivedone()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_sleep_tosleeping()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_fireworkfire()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_musicplay_playcorrect()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_beginfly()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_kite_flyingendability()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_object_starseaisland_showunlockmodel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_seat_standupstart()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_entityharvestcrops()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_airesult_uselv2failure()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_behavior_onstop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_entity_onhostavatarready()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_reaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x58FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_dressup_suitmagicdisplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5900, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_general_hidetool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5904, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_general_hidetool_performend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5908, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_quickfarm_enter()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x590C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_quickfarm()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5910, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_custom_use()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5914, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_airesult()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5918, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_entityharvestdishes()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x591C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_kite_raiseend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5920, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_reaction_multiplayerinteraction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5924, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_starsea_npcreaction_starboatsetsail()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5928, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_photography_npcbecanceledinvitedtophoto()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x592C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_primaryclick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5930, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_reaction_addedstench()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5934, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_starsea_npcreaction_awaystarislandmooring()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5938, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_navigation_startnavigation()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x593C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_hangout_photo()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5940, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_entersimpleplayshort()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5944, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_kite_flying()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5948, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_avatarendreaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x594C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_jumpbar()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5950, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_takephoto_answer2()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5954, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_atlability_enteridle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5958, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_kite_flyingend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x595C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_creature_fish_statechanged()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5960, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_hitby_tool_waterbucket()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5964, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_input_move_press()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5968, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_rollerbrush_entersinglebrush()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x596C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_seat_sitdownfinished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5970, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_statemachine_statechangedglobal()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5974, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_bed_getup_toright()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5978, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_seat_sitmovefinished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x597C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_scenechanged_enter_bydoor()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5980, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_takephoto_requestpose()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5984, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_rollerbrush_enterblock()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5988, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x598C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_object_snowball_buildsnowmanfailed_insufficientspace()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5990, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_object_starseaisland()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5994, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_hangout_photo_takefail()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5998, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_designerainotify_adv_oncollectdone()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x599C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_hitby_tool_insectnet()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_rollerbrush_enterlongbrushstep()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_reaction_server_answer()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_reaction_cancelinviteability()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_snowmanbuilt()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_bed_getup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_sayhi_triggerpassive()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_hitby_object_snowball()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_object_snowball()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_exitsimpleplaylong()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_general_hidetool_performstart()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_posture_changed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_plant()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_custom_uselv2()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_navigation_taskdone()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59D8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_npcinteractresult_fail()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59DC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_fallasleep_startsleep()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59E0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_weatherclockspring_stoprotate()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59E4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_photography_albumshare_recievefinish()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59E8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_fallasleep_wakeup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59EC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_sayhi()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59F0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_cameranpcreaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59F4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_somebodynoticedshowoff()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59F8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_behaviorwrapper_enter()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x59FC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_object()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A00, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_entity()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A04, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_photography_albumshare()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A08, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_interactresult_usetool_seahunt()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A0C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_object_snowball_wantstobuildsnowman()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A10, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_showoff_planettree_lucawateringperf()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A14, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_takephoto_done1()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A18, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_reaction_start()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A1C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_switchtool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A20, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_worldincident()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A24, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_hitby_object()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A28, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_photography()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A2C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_triggerperceptionreaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A30, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_starmessage_writingtositting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A34, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_racing_answer2()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A38, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_onentitybreaking()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A3C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_takephoto_reply1()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A40, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_kite_holdflying()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A44, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_musicplay_playwrong()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A48, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_atl_enteridlefidgetperform()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A4C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_kite()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A50, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_reachpliers()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A54, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_atlability_finish()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A58, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_transform()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A5C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_showoff_crop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A60, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_jumpbar_multiplecrosstrigger()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A64, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_jumpbar_losejumpbar()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A68, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_specialinteraction_insectfight_victory()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A6C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_creature_becatched()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A70, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_primaryhold()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A74, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_bpstake_putdown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A78, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_kite_flyingfailed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A7C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_reaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A80, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_reactionability()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A84, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_bubbleset_destroy()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A88, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_triggersightdetector()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A8C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_interactresult_usetool_shovel_dig()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A90, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_aiinformation_switchgoal()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A94, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_freeplay_performend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A98, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_dressup_onsuitmagicenabledchanged()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5A9C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_freeplay_perform()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AA0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_interactresult_usetool_axe()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AA4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_interactresult_usetool_catchwithtarget()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AA8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_bed_liedownfailed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AAC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_takephoto_rainfinishrequest()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AB0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_bpstake()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AB4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_entityshowoffitem()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AB8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_fireworks()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5ABC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_gridentitytranschanged()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AC0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_bubbleset_create()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AC4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_worldincident_onworldincidentstatechanged()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AC8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_bubbleset()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5ACC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_posture()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AD0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_stopbybt()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AD4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_behavior()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AD8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_specialinteraction_insectfight_openui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5ADC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_object_snowball_radiuschanged()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AE0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_reaction_start_failure()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AE4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AE8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_showoff()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AEC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_bed_liedown_fromleft()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AF0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_jumpbar_multiplecrosswindowend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AF4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_rollerbrush_enterlongbrush()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AF8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_bowtoother()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5AFC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_actionsdone()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B00, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_interactresult_emptyhand()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B04, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_photography_switchphotographymode()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B08, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_bed_getup_toleft()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B0C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_stageperforme_playeraction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B10, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_racing_reply1()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B14, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_interactresult_usetool_shovel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B18, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_seat()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B1C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_rollerbrush()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B20, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_takephoto_picklocation()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B24, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_specialinteraction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B28, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_jumpbar_ownjumpbar()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B2C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_jumpbar_unequipjumpbar()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B30, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_starsea_npcreaction_hitstarisland()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B34, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_reaction_bestfriend_startboat()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B38, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performliteholdable_activate()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B3C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_furniture_seat()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B40, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_starmessage_sittingtowriting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B44, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_musicplay()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B48, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_specialinteraction_insectfight_closeui()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B4C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_input_move_hold()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B50, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_startmove_run()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B54, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_placegadget()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B58, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_specialinteraction_manmanfight()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B5C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_aiinformation()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B60, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_seat_sitmove()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B64, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_hangout_photo_takesuccess()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B68, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_input()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B6C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_reaction_server_stop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B70, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_sleep_tosuddenlywakeup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B74, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_avatarexitidle()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B78, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_hitby_tool_axe()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B7C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_custom_uselv2_01()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B80, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_racing_done1()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B84, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_reaction_bestfriend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B88, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_invite_makenpcinteractwithfurniture()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B8C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_starmessage_readingtositting()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B90, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_racing_answer1()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B94, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_dressup_playpose()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B98, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_startshare()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5B9C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_scenechanged_leave()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BA0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_waterbucket()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BA4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_npcinteractresult()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BA8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_waterbucket_watering()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BAC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_reachpliers_hitcustomdata_bounce()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BB0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_bed_liedown_reqliedown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BB4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_atlability()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BB8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_bed_liedown_fromright()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BBC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_interactresult_emptyhand_pick()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BC0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_scenechanged_leave_bydoor()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BC4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_interactresult_usetool_shovel_onentityshoveling()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BC8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_sitonthefloor_doperform()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BCC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_designerainotify_adv_oncollecttargetinvalid()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BD0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_fireworks_tuoluogrounduse()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BD4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_favorabilitychanged()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BD8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_bowtoother_letjoinin()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BDC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_hitby_tool_shovel()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BE0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_reachpliers_hitcustomdata()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BE4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_fishpole_onbite()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BE8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_freeplay_performability_start()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BEC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_atlability_enter()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BF0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_startmove_walk()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BF4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_bed_liedown()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BF8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_performancequality_onchanged()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5BFC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C00, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_reactionability_finished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C04, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_startmove()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C08, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_seat_standup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C0C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tabletopgame_tutucard_playcardend()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C10, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_atl_notifywindow()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C14, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_performancequality()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C18, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_jumpbar_innerjumpfinished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C1C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_shaketree()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C20, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C24, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_weatherclockspring_rotate()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C28, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_photography_bestfriendcapturefinished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C2C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_showoff_planettree()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C30, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_invite()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C34, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture_seat_sitdownfailed()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C38, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_stageperforme_npcaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C3C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_startmove_sprint()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C40, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_designerainotify_adv_initialized()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C44, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tabletopgame_tutucard_startjoingame()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C48, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_playerreaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C4C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_invite_makenpcsitdownonfurniture()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C50, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_furniture()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C54, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_sleep_todefaultwakeup()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C58, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_hitby_tool_ganhaiqian()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C5C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_takephoto_answer1()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C60, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_fireworkshow()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C64, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_racing()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C68, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_instrument_freeplay_enter()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C6C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_showoff_cook()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C70, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_reaction_bestfriend_endimpression()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C74, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_designerainotify_adv()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C78, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_general_switchtool_giveabilities()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C7C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_airesult()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C80, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_fireworkshow_fireunit()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C84, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_cookphasechange()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C88, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_input_move_release()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C8C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_navigation()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C90, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_hangout()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C94, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_airesult_usefailure()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C98, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_stageperforme_start()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5C9C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_hangout_photo_take()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5CA0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_starsea_npcreaction_starboatkeepsail()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5CA4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_custom_uselv2_02()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5CA8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_furniture_seat_sitdownfinished()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5CAC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_furniture()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5CB0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_hangout_photo_waittake()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5CB4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_performholdable_triggerevents_confirmyes()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5CB8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_interactresult()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5CBC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_tool_waterbucket_crop()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5CC0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_avatardoreaction()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5CC4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_npcpartner_onpartnerwatering()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5CC8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_fallasleep()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5CCC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_interactresult_usetool_catch()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5CD0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_eventid_perception_atmospherictheater_christmastalk()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EventIDTags_TypeDefinitionIndex)->GetStaticField(0x5CD4, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_EVENTIDTAGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_EVENTIDTAGS__CTOR_OFFSET))(this);
		}
	};
}
