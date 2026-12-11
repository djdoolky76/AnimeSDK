#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcChatType.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class LockBubbleInfo;
namespace Proto { class NpcChatNotify; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class BubbleModule_BubbleData; }
namespace miHoYo::HYG { class BubbleModule_BubbleInfo; }
namespace miHoYo::HYG { class BubbleModule_CustomBubbleOptions; }
namespace miHoYo::HYG { class BubbleModule_EntityOccupyBubbleContext; }
namespace miHoYo::HYG::Localization { class LocalizationString; }
namespace miHoYo::HYG::Localization { class MultiLangDuration; }

#define MIHOYO_HYG_BUBBLEMODULE_ADDKNOCKBUBBLE_OFFSET UNITYSDK_OFFSET(0xC644050)
#define MIHOYO_HYG_BUBBLEMODULE_ADDSMALLTHEATERBUBBLE_OFFSET UNITYSDK_OFFSET(0xC63B7F0)
#define MIHOYO_HYG_BUBBLEMODULE_APPENDBUBBLETEXT_OFFSET UNITYSDK_OFFSET(0xC635000)
#define MIHOYO_HYG_BUBBLEMODULE_APPENDGROUPSLICE_OFFSET UNITYSDK_OFFSET(0xC63EBE0)
#define MIHOYO_HYG_BUBBLEMODULE_ASSEMBLEGROUP_OFFSET UNITYSDK_OFFSET(0xC637D20)
#define MIHOYO_HYG_BUBBLEMODULE_BROADCASTBUBBLE_OFFSET UNITYSDK_OFFSET(0xC634BE0)
#define MIHOYO_HYG_BUBBLEMODULE_BROADCASTREMOVEBUBBLEPAGE_OFFSET UNITYSDK_OFFSET(0xC63DB10)
#define MIHOYO_HYG_BUBBLEMODULE_BUILDBUBBLETEXTSFROMBUBBLEINFO_OFFSET UNITYSDK_OFFSET(0xC637FD0)
#define MIHOYO_HYG_BUBBLEMODULE_BUILDBUBBLETEXT_OFFSET UNITYSDK_OFFSET(0xC634A70)
#define MIHOYO_HYG_BUBBLEMODULE_CALCULATETOTALWEIGHT_OFFSET UNITYSDK_OFFSET(0xC634310)
#define MIHOYO_HYG_BUBBLEMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xC634D40)
#define MIHOYO_HYG_BUBBLEMODULE_COMPACTDURATIONMAPS_OFFSET UNITYSDK_OFFSET(0xC642C60)
#define MIHOYO_HYG_BUBBLEMODULE_CREATEBUBBLEEFFECTCONTEXT_OFFSET UNITYSDK_OFFSET(0xC634930)
#define MIHOYO_HYG_BUBBLEMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xC63FE50)
#define MIHOYO_HYG_BUBBLEMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xC6427F0)
#define MIHOYO_HYG_BUBBLEMODULE_DOSHOW_1_OFFSET UNITYSDK_OFFSET(0xC636A20)
#define MIHOYO_HYG_BUBBLEMODULE_DOSHOW_2_OFFSET UNITYSDK_OFFSET(0xC641BB0)
#define MIHOYO_HYG_BUBBLEMODULE_DOSHOW_OFFSET UNITYSDK_OFFSET(0xC638230)
#define MIHOYO_HYG_BUBBLEMODULE_ENSUREGROUPLOADED_OFFSET UNITYSDK_OFFSET(0xC633B80)
#define MIHOYO_HYG_BUBBLEMODULE_GETALLBUBBLESINGROUP_OFFSET UNITYSDK_OFFSET(0xC6336D0)
#define MIHOYO_HYG_BUBBLEMODULE_GETBUBBLEFROMPOOL_OFFSET UNITYSDK_OFFSET(0xC63B160)
#define MIHOYO_HYG_BUBBLEMODULE_GETBUBBLE_1_OFFSET UNITYSDK_OFFSET(0xC6362B0)
#define MIHOYO_HYG_BUBBLEMODULE_GETBUBBLE_OFFSET UNITYSDK_OFFSET(0xC63A190)
#define MIHOYO_HYG_BUBBLEMODULE_GETENTITYGUIDBYEDITORGUID_OFFSET UNITYSDK_OFFSET(0xC643970)
#define MIHOYO_HYG_BUBBLEMODULE_GETFIXEDBUBBLETEXT_OFFSET UNITYSDK_OFFSET(0xC63B9B0)
#define MIHOYO_HYG_BUBBLEMODULE_GETKNOCKBUBBLEOWNERS_OFFSET UNITYSDK_OFFSET(0xC6390F0)
#define MIHOYO_HYG_BUBBLEMODULE_GETORLOADFILEMAP_OFFSET UNITYSDK_OFFSET(0xC637AC0)
#define MIHOYO_HYG_BUBBLEMODULE_GETSMALLTHEATERBUBBLEOWNERS_OFFSET UNITYSDK_OFFSET(0xC644300)
#define MIHOYO_HYG_BUBBLEMODULE_GET_EMOJINAMEDIC_OFFSET UNITYSDK_OFFSET(0xC642C50)
#define MIHOYO_HYG_BUBBLEMODULE_GMSENDNPCCHAT_OFFSET UNITYSDK_OFFSET(0xC643B80)
#define MIHOYO_HYG_BUBBLEMODULE_GMSHOWBUBBLE_OFFSET UNITYSDK_OFFSET(0xC63AA90)
#define MIHOYO_HYG_BUBBLEMODULE_INITIALIZEBUBBLEPOOL_OFFSET UNITYSDK_OFFSET(0xC63BB90)
#define MIHOYO_HYG_BUBBLEMODULE_INITONLEVELINIT_OFFSET UNITYSDK_OFFSET(0xC63D830)
#define MIHOYO_HYG_BUBBLEMODULE_INVALIDATEBUBBLESCENETYPEGROUP_OFFSET UNITYSDK_OFFSET(0xC63F640)
#define MIHOYO_HYG_BUBBLEMODULE_ISFILEJSONONLY_OFFSET UNITYSDK_OFFSET(0xC643690)
#define MIHOYO_HYG_BUBBLEMODULE_LOADALLBUBBLEFILESLEGACY_OFFSET UNITYSDK_OFFSET(0xC63A2B0)
#define MIHOYO_HYG_BUBBLEMODULE_LOADCFG_OFFSET UNITYSDK_OFFSET(0xC63B720)
#define MIHOYO_HYG_BUBBLEMODULE_LOADNPCBUBBLECONFIG_OFFSET UNITYSDK_OFFSET(0xC63A450)
#define MIHOYO_HYG_BUBBLEMODULE_NPCCHATREQ_OFFSET UNITYSDK_OFFSET(0xC638710)
#define MIHOYO_HYG_BUBBLEMODULE_ONALLOCCUPYDATAREBUILT_OFFSET UNITYSDK_OFFSET(0xC643150)
#define MIHOYO_HYG_BUBBLEMODULE_ONENTITYOCCUPYCHANGED_OFFSET UNITYSDK_OFFSET(0xC643890)
#define MIHOYO_HYG_BUBBLEMODULE_ONGAMESCENEDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xC6443A0)
#define MIHOYO_HYG_BUBBLEMODULE_ONNPCCHATNOTIFY_OFFSET UNITYSDK_OFFSET(0xC639690)
#define MIHOYO_HYG_BUBBLEMODULE_ONOCCUPIEDNPCCHANGED_OFFSET UNITYSDK_OFFSET(0xC6358E0)
#define MIHOYO_HYG_BUBBLEMODULE_PREPARELOCALBUBBLEDATAFORBROADCAST_OFFSET UNITYSDK_OFFSET(0xC633F20)
#define MIHOYO_HYG_BUBBLEMODULE_PROCESSBUBBLEDATA_OFFSET UNITYSDK_OFFSET(0xC63A5C0)
#define MIHOYO_HYG_BUBBLEMODULE_REFRESHENTITYOCCUPYBUBBLE_OFFSET UNITYSDK_OFFSET(0xC643430)
#define MIHOYO_HYG_BUBBLEMODULE_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xC63FF00)
#define MIHOYO_HYG_BUBBLEMODULE_RELOADALLNPCBUBBLEDATA_OFFSET UNITYSDK_OFFSET(0xC63B5A0)
#define MIHOYO_HYG_BUBBLEMODULE_REMOVEBUBBLEONWORLDOCCUPYCHANGED_OFFSET UNITYSDK_OFFSET(0xC635990)
#define MIHOYO_HYG_BUBBLEMODULE_REMOVEBUBBLE_OFFSET UNITYSDK_OFFSET(0xC639190)
#define MIHOYO_HYG_BUBBLEMODULE_REMOVEENTITYOCCUPYBUBBLE_OFFSET UNITYSDK_OFFSET(0xC634EE0)
#define MIHOYO_HYG_BUBBLEMODULE_REMOVEKNOCKBUBBLE_OFFSET UNITYSDK_OFFSET(0xC6393A0)
#define MIHOYO_HYG_BUBBLEMODULE_REMOVESMALLTHEATERBUBBLE_OFFSET UNITYSDK_OFFSET(0xC639510)
#define MIHOYO_HYG_BUBBLEMODULE_RESETBUBBLECONFIGSTATE_OFFSET UNITYSDK_OFFSET(0xC63E540)
#define MIHOYO_HYG_BUBBLEMODULE_RESOLVEBUBBLERAWTEXT_OFFSET UNITYSDK_OFFSET(0xC641AA0)
#define MIHOYO_HYG_BUBBLEMODULE_RESOLVETOPOCCUPYBUBBLE_OFFSET UNITYSDK_OFFSET(0xC63F7A0)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWBUBBLEBYBUBBLEID_OFFSET UNITYSDK_OFFSET(0xC63D630)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWBUBBLEPROB_OFFSET UNITYSDK_OFFSET(0xC63FAB0)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWBUBBLESSEQUENTIALLY_OFFSET UNITYSDK_OFFSET(0xC635EA0)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWBUBBLE_OFFSET UNITYSDK_OFFSET(0xC63E7E0)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWCONFIGBUBBLEBYGUID_1_OFFSET UNITYSDK_OFFSET(0xC644210)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWCONFIGBUBBLEBYGUID_OFFSET UNITYSDK_OFFSET(0xC63D9D0)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWCONFIGBUBBLEINTERNAL_OFFSET UNITYSDK_OFFSET(0xC635C00)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWCONFIGBUBBLE_OFFSET UNITYSDK_OFFSET(0xC63D700)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWCUSTOMBUBBLEBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xC640290)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWCUSTOMBUBBLEBYGUID_OFFSET UNITYSDK_OFFSET(0xC63ADA0)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWCUSTOMBUBBLEINTERNAL_OFFSET UNITYSDK_OFFSET(0xC63AED0)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWCUSTOMBUBBLELISTBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xC635270)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWCUSTOMBUBBLELISTBYGUID_OFFSET UNITYSDK_OFFSET(0xC643030)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWCUSTOMBUBBLELISTINTERNAL_OFFSET UNITYSDK_OFFSET(0xC635390)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWENTITYOCCUPYBUBBLEONCE_OFFSET UNITYSDK_OFFSET(0xC6403B0)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWRANDOMBUBBLETEXT_OFFSET UNITYSDK_OFFSET(0xC634690)
#define MIHOYO_HYG_BUBBLEMODULE_SHOWSINGLECONFIGBUBBLEWITHOVERRIDE_OFFSET UNITYSDK_OFFSET(0xC6367B0)
#define MIHOYO_HYG_BUBBLEMODULE_STOPENTITYOCCUPYLOOP_OFFSET UNITYSDK_OFFSET(0xC635760)
#define MIHOYO_HYG_BUBBLEMODULE_TRYGETACTIVECONTEXT_OFFSET UNITYSDK_OFFSET(0xC63A990)
#define MIHOYO_HYG_BUBBLEMODULE_TRYINITLAZYLOADINGCORE_OFFSET UNITYSDK_OFFSET(0xC63DD90)
#define MIHOYO_HYG_BUBBLEMODULE_TRYINITLAZYLOADING_OFFSET UNITYSDK_OFFSET(0xC63DC40)
#define MIHOYO_HYG_BUBBLEMODULE_TRYLOADGROUPPRODUCTSLICES_OFFSET UNITYSDK_OFFSET(0xC6375C0)
#define MIHOYO_HYG_BUBBLEMODULE_TRYREGISTERBUBBLESCENETYPE_OFFSET UNITYSDK_OFFSET(0xC63F400)
#define MIHOYO_HYG_BUBBLEMODULE_TRYRESOLVEENTITYBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xC6341C0)
#define MIHOYO_HYG_BUBBLEMODULE_TRYRESOLVEENTITYBYGUID_OFFSET UNITYSDK_OFFSET(0xC6344A0)
#define MIHOYO_HYG_BUBBLEMODULE_TRYSHOWBUBBLEBYGROUPID_OFFSET UNITYSDK_OFFSET(0xC63E8A0)
#define MIHOYO_HYG_BUBBLEMODULE_TRYSHOWRANDOMBUBBLETEXTBYGUID_OFFSET UNITYSDK_OFFSET(0xC63FC50)
#define MIHOYO_HYG_BUBBLEMODULE_TRYSHOWREMOTEBUBBLE_OFFSET UNITYSDK_OFFSET(0xC63A020)
#define MIHOYO_HYG_BUBBLEMODULE_UNREGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xC6428A0)
#define MIHOYO_HYG_BUBBLEMODULE_WEIGHTEDRANDOMINGROUP_OFFSET UNITYSDK_OFFSET(0xC638EC0)
#define MIHOYO_HYG_BUBBLEMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xC637170)
#define MIHOYO_HYG_BUBBLEMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0xC6375B0)
#define MIHOYO_HYG_BUBBLEMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xC6336C0)
#define MIHOYO_HYG_BUBBLEMODULE___IFIXBASEPROXY_INITONLEVELINIT_OFFSET UNITYSDK_OFFSET(0xC63B150)
#define MIHOYO_HYG_BUBBLEMODULE___IFIXBASEPROXY_ONGAMESCENEDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xC6390E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BubbleModule_TypeDefinitionIndex = 13578;

	class BubbleModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		// static const ::System::Single DefaultCustomBubbleDuration; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* m_EntityOccupyBubbles; // 0x10
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _assembledGroups; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Localization::LocalizationString*>*>* fixedBubbleTextMap; // 0x20
		::System::Collections::Generic::List_1<::System::UInt64>* smallTheaterBubbleOwners; // 0x28
		::System::Collections::Generic::HashSet_1<::System::UInt64>* invalidBubbleSceneTypeGroups; // 0x30
		::miHoYo::HYG::Localization::MultiLangDuration* multiLangDuration; // 0x38
		::miHoYo::HYG::BubbleModule_BubbleData* localBubbleData; // 0x40
		::System::Collections::Generic::List_1<::System::UInt64>* knockBubbleOwners; // 0x48
		::Il2CppArray<::System::UInt64>* _bubbleFileIdentities; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::Il2CppArray<::System::Int32>*>* _groupFileIndices; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* emojiNameDic; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* npcBubbleDir; // 0x68
		::Il2CppArray<::System::Byte>* _fileJsonOnly; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* bubbleSceneTypeDir; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*>* bubblePools; // 0x80
		::System::Collections::Generic::List_1<::System::Object*>* npcChatTextDurations; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*>*>* _loadedFileMaps; // 0x90
		::System::Collections::Generic::List_1<::System::String*>* _bubbleFileKeys; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*>* weightDir; // 0xA0
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>*>* bubbleDir; // 0xA8
		::System::Boolean _lazyLoadEnabled; // 0xB0
		::System::Boolean isLoadCfg; // 0xB1

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetAllBubblesInGroup(::System::UInt64 ACEE1142FD700270)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GETALLBUBBLESINGROUP_OFFSET))(this, ACEE1142FD700270);
		}

		::System::Void PrepareLocalBubbleDataForBroadcast()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_PREPARELOCALBUBBLEDATAFORBROADCAST_OFFSET))(this);
		}

		::System::Boolean TryResolveEntityByConfigId(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_TRYRESOLVEENTITYBYCONFIGID_OFFSET))(this, A798D77589A1327C, EE32B1CCBFAD5A5B);
		}

		::System::Int32 CalculateTotalWeight(::System::Collections::Generic::List_1<::System::Object*>* B6188DF8BEC572C8)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_CALCULATETOTALWEIGHT_OFFSET))(this, B6188DF8BEC572C8);
		}

		::System::Boolean TryResolveEntityByGuid(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_TRYRESOLVEENTITYBYGUID_OFFSET))(this, FACD45542242DFC4, EE32B1CCBFAD5A5B);
		}

		::System::Void ShowRandomBubbleText(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::BubbleModule_BubbleInfo* A5B5D9E362586CBE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::BubbleModule_BubbleInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWRANDOMBUBBLETEXT_OFFSET))(this, EE32B1CCBFAD5A5B, A5B5D9E362586CBE);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void BuildBubbleText(::miHoYo::HYG::Localization::LocalizationString* A2844BA7B3ADC246, ::A8C80C189EAF5726 EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::System::String*>* F360CD82F94DAC87, ::System::Collections::Generic::List_1<::System::Object*>* BBEB934AA5CB4CD7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationString*, ::A8C80C189EAF5726, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUILDBUBBLETEXT_OFFSET))(this, A2844BA7B3ADC246, EFF8DE3240CAF48C, F360CD82F94DAC87, BBEB934AA5CB4CD7);
		}

		::System::Boolean ShowCustomBubbleListByConfigId(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::List_1<::System::String*>* ED79198FD2CF3F94, ::System::Single FBD9BBC39C4DA90A, ::System::Collections::Generic::List_1<::System::Single>* AB373A5FE109E2E5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWCUSTOMBUBBLELISTBYCONFIGID_OFFSET))(this, A798D77589A1327C, ED79198FD2CF3F94, FBD9BBC39C4DA90A, AB373A5FE109E2E5);
		}

		::System::Void StopEntityOccupyLoop(::miHoYo::HYG::BubbleModule_EntityOccupyBubbleContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BubbleModule_EntityOccupyBubbleContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_STOPENTITYOCCUPYLOOP_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void OnOccupiedNpcChanged(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_ONOCCUPIEDNPCCHANGED_OFFSET))(this, B788E12567C9D8B4);
		}

		::System::Boolean ShowConfigBubbleInternal(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt64 ACEE1142FD700270, ::System::UInt64 EBD75723052CEB8E, ::System::Single EE999263F5303F50, ::System::Action* B14657CECD5DC7FF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt64, ::System::UInt64, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWCONFIGBUBBLEINTERNAL_OFFSET))(this, EE32B1CCBFAD5A5B, ACEE1142FD700270, EBD75723052CEB8E, EE999263F5303F50, B14657CECD5DC7FF);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Void EnsureGroupLoaded(::System::UInt64 ACEE1142FD700270)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_ENSUREGROUPLOADED_OFFSET))(this, ACEE1142FD700270);
		}

		::System::Void ShowBubblesSequentially(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Collections::Generic::List_1<::System::Object*>* B6188DF8BEC572C8, ::System::Int32 A49D34EC4D431153, ::System::Single EE999263F5303F50, ::System::Action* B14657CECD5DC7FF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWBUBBLESSEQUENTIALLY_OFFSET))(this, EE32B1CCBFAD5A5B, B6188DF8BEC572C8, A49D34EC4D431153, EE999263F5303F50, B14657CECD5DC7FF);
		}

		::System::Void DoShow(::miHoYo::HYG::Entities::Entity B6760022F642D2F6, ::System::String* A2844BA7B3ADC246, ::System::String* BCBDC8B54249E3F2)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_DOSHOW_OFFSET))(this, B6760022F642D2F6, A2844BA7B3ADC246, BCBDC8B54249E3F2);
		}

		::miHoYo::HYG::BubbleModule_BubbleInfo* WeightedRandomInGroup(::System::Collections::Generic::List_1<::System::Object*>* A823ED5A98409C58, ::System::Int32 FD30C33101457656)
		{
			return ((::miHoYo::HYG::BubbleModule_BubbleInfo*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_WEIGHTEDRANDOMINGROUP_OFFSET))(this, A823ED5A98409C58, FD30C33101457656);
		}

		::System::Void __iFixBaseProxy_OnGameSceneDeactivate(::System::Int32 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE___IFIXBASEPROXY_ONGAMESCENEDEACTIVATE_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Void BroadcastBubble(::miHoYo::HYG::BubbleModule_BubbleData* FB01D221EB29F224)
		{
			return ((::System::Void(*)(::miHoYo::HYG::BubbleModule_BubbleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BROADCASTBUBBLE_OFFSET))(FB01D221EB29F224);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* GetKnockBubbleOwners()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GETKNOCKBUBBLEOWNERS_OFFSET))(this);
		}

		::System::Void RemoveBubbleOnWorldOccupyChanged(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_REMOVEBUBBLEONWORLDOCCUPYCHANGED_OFFSET))(this, B788E12567C9D8B4);
		}

		::System::Void DoShow_1(::miHoYo::HYG::Entities::Entity B6760022F642D2F6, ::miHoYo::HYG::BubbleModule_BubbleInfo* A5B5D9E362586CBE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::BubbleModule_BubbleInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_DOSHOW_1_OFFSET))(this, B6760022F642D2F6, A5B5D9E362586CBE);
		}

		::System::Void OnNpcChatNotify(::Proto::NpcChatNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_ONNPCCHATNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void LoadAllBubbleFilesLegacy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_LOADALLBUBBLEFILESLEGACY_OFFSET))(this);
		}

		::System::Boolean TryGetActiveContext(::System::UInt64 FA95480DE35F02CF, ::miHoYo::HYG::BubbleModule_EntityOccupyBubbleContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::BubbleModule_EntityOccupyBubbleContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_TRYGETACTIVECONTEXT_OFFSET))(this, FA95480DE35F02CF, B3A520062982CAA4);
		}

		::System::Void GMShowBubble(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt64 ACEE1142FD700270, ::System::UInt64 EBD75723052CEB8E, ::System::Single EE999263F5303F50)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GMSHOWBUBBLE_OFFSET))(this, B5E838D11F7E6DA5, ACEE1142FD700270, EBD75723052CEB8E, EE999263F5303F50);
		}

		::System::Boolean ShowCustomBubbleByGuid(::System::UInt64 FACD45542242DFC4, ::System::String* EE7BAD7D08F5004D, ::System::Single AFD5C6E23FE127FA, ::miHoYo::HYG::BubbleModule_CustomBubbleOptions* ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::String*, ::System::Single, ::miHoYo::HYG::BubbleModule_CustomBubbleOptions*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWCUSTOMBUBBLEBYGUID_OFFSET))(this, FACD45542242DFC4, EE7BAD7D08F5004D, AFD5C6E23FE127FA, ACC27FDF5E202582);
		}

		::System::Void __iFixBaseProxy_InitOnLevelInit(::System::Int32 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE___IFIXBASEPROXY_INITONLEVELINIT_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::BubbleModule_BubbleInfo* GetBubble(::System::UInt64 ACEE1142FD700270, ::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::miHoYo::HYG::BubbleModule_BubbleInfo*(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GETBUBBLE_OFFSET))(this, ACEE1142FD700270, B5E838D11F7E6DA5);
		}

		::System::Void ReloadAllNpcBubbleData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_RELOADALLNPCBUBBLEDATA_OFFSET))(this);
		}

		::System::Void AddSmallTheaterBubble(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_ADDSMALLTHEATERBUBBLE_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Boolean GetFixedBubbleText(::System::UInt32 F63AFECB30BFCFE3, ::System::UInt32 B788E12567C9D8B4, ::System::String*& A2844BA7B3ADC246, ::System::String*& BCBDC8B54249E3F2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GETFIXEDBUBBLETEXT_OFFSET))(this, F63AFECB30BFCFE3, B788E12567C9D8B4, A2844BA7B3ADC246, BCBDC8B54249E3F2);
		}

		::miHoYo::HYG::BubbleModule_BubbleInfo* GetBubbleFromPool(::System::UInt64 ACEE1142FD700270, ::System::UInt32 B845EE6022BD5C29)
		{
			return ((::miHoYo::HYG::BubbleModule_BubbleInfo*(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GETBUBBLEFROMPOOL_OFFSET))(this, ACEE1142FD700270, B845EE6022BD5C29);
		}

		::System::Void ShowBubbleByBubbleId(::System::UInt64 F63AFECB30BFCFE3, ::System::UInt64 EBD75723052CEB8E, ::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWBUBBLEBYBUBBLEID_OFFSET))(this, F63AFECB30BFCFE3, EBD75723052CEB8E, B5E838D11F7E6DA5);
		}

		::System::Void InitOnLevelInit(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_INITONLEVELINIT_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Boolean ShowConfigBubbleByGuid(::System::UInt64 FACD45542242DFC4, ::System::UInt64 ACEE1142FD700270, ::System::UInt64 EBD75723052CEB8E, ::System::Single EE999263F5303F50, ::System::Action* B14657CECD5DC7FF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWCONFIGBUBBLEBYGUID_OFFSET))(this, FACD45542242DFC4, ACEE1142FD700270, EBD75723052CEB8E, EE999263F5303F50, B14657CECD5DC7FF);
		}

		::System::Void RemoveEntityOccupyBubble(::System::UInt64 FA95480DE35F02CF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_REMOVEENTITYOCCUPYBUBBLE_OFFSET))(this, FA95480DE35F02CF);
		}

		::System::Boolean TryInitLazyLoading()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_TRYINITLAZYLOADING_OFFSET))(this);
		}

		::System::Void LoadCfg()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_LOADCFG_OFFSET))(this);
		}

		::System::Void ShowBubble(::System::UInt32 B788E12567C9D8B4, ::System::UInt32 F63AFECB30BFCFE3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWBUBBLE_OFFSET))(this, B788E12567C9D8B4, F63AFECB30BFCFE3);
		}

		::System::Void ProcessBubbleData(::System::String* BEFB0C0C19424156, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*>* E447380D061973E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_PROCESSBUBBLEDATA_OFFSET))(this, BEFB0C0C19424156, E447380D061973E5);
		}

		::System::Boolean TryRegisterBubbleSceneType(::System::String* BEFB0C0C19424156, ::miHoYo::HYG::BubbleModule_BubbleInfo* A5B5D9E362586CBE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::BubbleModule_BubbleInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_TRYREGISTERBUBBLESCENETYPE_OFFSET))(this, BEFB0C0C19424156, A5B5D9E362586CBE);
		}

		::System::Void NpcChatReq(::System::UInt64 FACD45542242DFC4, ::System::Collections::Generic::List_1<::System::Object*>* A6829816A77A813B, ::System::UInt64 F63AFECB30BFCFE3, ::Proto::NpcChatType BAE4D39347F06CEC, ::System::Boolean FE85C428FED68353, ::System::UInt64 EBD75723052CEB8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::UInt64, ::Proto::NpcChatType, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_NPCCHATREQ_OFFSET))(this, FACD45542242DFC4, A6829816A77A813B, F63AFECB30BFCFE3, BAE4D39347F06CEC, FE85C428FED68353, EBD75723052CEB8E);
		}

		::LockBubbleInfo* ResolveTopOccupyBubble(::System::UInt64 FA95480DE35F02CF)
		{
			return ((::LockBubbleInfo*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_RESOLVETOPOCCUPYBUBBLE_OFFSET))(this, FA95480DE35F02CF);
		}

		::System::Void ShowCustomBubbleInternal(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* EE7BAD7D08F5004D, ::System::Single AFD5C6E23FE127FA, ::miHoYo::HYG::BubbleModule_CustomBubbleOptions* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::System::Single, ::miHoYo::HYG::BubbleModule_CustomBubbleOptions*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWCUSTOMBUBBLEINTERNAL_OFFSET))(this, EE32B1CCBFAD5A5B, EE7BAD7D08F5004D, AFD5C6E23FE127FA, ACC27FDF5E202582);
		}

		::System::Void ShowBubbleProb(::System::UInt32 B788E12567C9D8B4, ::System::UInt32 F63AFECB30BFCFE3, ::System::Single E3B0078CA5AFBE56)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWBUBBLEPROB_OFFSET))(this, B788E12567C9D8B4, F63AFECB30BFCFE3, E3B0078CA5AFBE56);
		}

		::System::Boolean ShowCustomBubbleListInternal(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Collections::Generic::List_1<::System::String*>* ED79198FD2CF3F94, ::System::Single FBD9BBC39C4DA90A, ::System::Collections::Generic::List_1<::System::Single>* AB373A5FE109E2E5)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWCUSTOMBUBBLELISTINTERNAL_OFFSET))(this, EE32B1CCBFAD5A5B, ED79198FD2CF3F94, FBD9BBC39C4DA90A, AB373A5FE109E2E5);
		}

		::System::Boolean TryShowRandomBubbleTextByGuid(::System::UInt64 FACD45542242DFC4, ::System::UInt64 ACEE1142FD700270, ::System::UInt64 EBD75723052CEB8E, ::miHoYo::HYG::BubbleModule_BubbleInfo*& BECFDE948C7EC144)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::miHoYo::HYG::BubbleModule_BubbleInfo*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_TRYSHOWRANDOMBUBBLETEXTBYGUID_OFFSET))(this, FACD45542242DFC4, ACEE1142FD700270, EBD75723052CEB8E, BECFDE948C7EC144);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_CREATE_OFFSET))(this);
		}

		::System::Boolean ShowCustomBubbleByConfigId(::System::UInt32 A798D77589A1327C, ::System::String* EE7BAD7D08F5004D, ::System::Single AFD5C6E23FE127FA, ::miHoYo::HYG::BubbleModule_CustomBubbleOptions* ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::Single, ::miHoYo::HYG::BubbleModule_CustomBubbleOptions*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWCUSTOMBUBBLEBYCONFIGID_OFFSET))(this, A798D77589A1327C, EE7BAD7D08F5004D, AFD5C6E23FE127FA, ACC27FDF5E202582);
		}

		::System::Void ShowEntityOccupyBubbleOnce(::System::UInt64 FA95480DE35F02CF, ::miHoYo::HYG::BubbleModule_EntityOccupyBubbleContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::BubbleModule_EntityOccupyBubbleContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWENTITYOCCUPYBUBBLEONCE_OFFSET))(this, FA95480DE35F02CF, B3A520062982CAA4);
		}

		::System::Void RemoveKnockBubble(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_REMOVEKNOCKBUBBLE_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void InitializeBubblePool(::System::UInt64 ACEE1142FD700270, ::System::UInt32 B845EE6022BD5C29)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_INITIALIZEBUBBLEPOOL_OFFSET))(this, ACEE1142FD700270, B845EE6022BD5C29);
		}

		static ::System::String* ResolveBubbleRawText(::miHoYo::HYG::Localization::LocalizationString* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::miHoYo::HYG::Localization::LocalizationString*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_RESOLVEBUBBLERAWTEXT_OFFSET))(A2844BA7B3ADC246);
		}

		::System::Void DoShow_2(::miHoYo::HYG::Entities::Entity B6760022F642D2F6, ::miHoYo::HYG::BubbleModule_BubbleInfo* A5B5D9E362586CBE, ::System::Collections::Generic::IEnumerable_1<::System::Object*>* EF4449293F7E0D1F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::BubbleModule_BubbleInfo*, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_DOSHOW_2_OFFSET))(this, B6760022F642D2F6, A5B5D9E362586CBE, EF4449293F7E0D1F);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_DESTROY_OFFSET))(this);
		}

		::System::Void RemoveSmallTheaterBubble(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_REMOVESMALLTHEATERBUBBLE_OFFSET))(this, FACD45542242DFC4);
		}

		::miHoYo::HYG::BubbleModule_BubbleInfo* GetBubble_1(::System::UInt64 ACEE1142FD700270, ::System::UInt64 EBD75723052CEB8E)
		{
			return ((::miHoYo::HYG::BubbleModule_BubbleInfo*(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GETBUBBLE_1_OFFSET))(this, ACEE1142FD700270, EBD75723052CEB8E);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* get_EmojiNameDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GET_EMOJINAMEDIC_OFFSET))(this);
		}

		static ::System::Void CompactDurationMaps(::miHoYo::HYG::BubbleModule_BubbleInfo* A5B5D9E362586CBE)
		{
			return ((::System::Void(*)(::miHoYo::HYG::BubbleModule_BubbleInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_COMPACTDURATIONMAPS_OFFSET))(A5B5D9E362586CBE);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*>* LoadNpcBubbleConfig(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_LOADNPCBUBBLECONFIG_OFFSET))(A4976DFCF4542F84);
		}

		::System::Void TryShowRemoteBubble(::miHoYo::HYG::Entities::Entity B6760022F642D2F6, ::System::UInt32 B788E12567C9D8B4, ::miHoYo::HYG::BubbleModule_BubbleInfo* A5B5D9E362586CBE, ::System::Collections::Generic::IEnumerable_1<::System::Object*>* F91006379AF94DBE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::BubbleModule_BubbleInfo*, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_TRYSHOWREMOTEBUBBLE_OFFSET))(this, B6760022F642D2F6, B788E12567C9D8B4, A5B5D9E362586CBE, F91006379AF94DBE);
		}

		::A8C80C189EAF5726 CreateBubbleEffectContext(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::A8C80C189EAF5726(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_CREATEBUBBLEEFFECTCONTEXT_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void AssembleGroup(::System::UInt64 ACEE1142FD700270, ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*>>* E5311C0DEB8C3577)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*>>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_ASSEMBLEGROUP_OFFSET))(this, ACEE1142FD700270, E5311C0DEB8C3577);
		}

		::System::Boolean ShowCustomBubbleListByGuid(::System::UInt64 FACD45542242DFC4, ::System::Collections::Generic::List_1<::System::String*>* ED79198FD2CF3F94, ::System::Single FBD9BBC39C4DA90A, ::System::Collections::Generic::List_1<::System::Single>* AB373A5FE109E2E5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWCUSTOMBUBBLELISTBYGUID_OFFSET))(this, FACD45542242DFC4, ED79198FD2CF3F94, FBD9BBC39C4DA90A, AB373A5FE109E2E5);
		}

		::System::Boolean TryInitLazyLoadingCore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_TRYINITLAZYLOADINGCORE_OFFSET))(this);
		}

		::System::Boolean TryShowBubbleByGroupId(::System::UInt32 B788E12567C9D8B4, ::System::UInt32 F63AFECB30BFCFE3, ::miHoYo::HYG::BubbleModule_BubbleInfo*& BECFDE948C7EC144)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::BubbleModule_BubbleInfo*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_TRYSHOWBUBBLEBYGROUPID_OFFSET))(this, B788E12567C9D8B4, F63AFECB30BFCFE3, BECFDE948C7EC144);
		}

		::System::Void OnAllOccupyDataRebuilt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_ONALLOCCUPYDATAREBUILT_OFFSET))(this);
		}

		::System::Void AppendGroupSlice(::System::UInt64 ACEE1142FD700270, ::System::String* BEFB0C0C19424156, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* BACB65BC18C3FD0D, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* E7A5501C0A465A2F)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_APPENDGROUPSLICE_OFFSET))(this, ACEE1142FD700270, BEFB0C0C19424156, BACB65BC18C3FD0D, E7A5501C0A465A2F);
		}

		::System::Void RefreshEntityOccupyBubble(::System::UInt64 FA95480DE35F02CF, ::LockBubbleInfo* A5B5D9E362586CBE)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::LockBubbleInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_REFRESHENTITYOCCUPYBUBBLE_OFFSET))(this, FA95480DE35F02CF, A5B5D9E362586CBE);
		}

		::System::Void RemoveBubble(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_REMOVEBUBBLE_OFFSET))(this, B788E12567C9D8B4);
		}

		::System::Void RegisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_REGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Boolean TryLoadGroupProductSlices(::System::UInt64 ACEE1142FD700270, ::Il2CppArray<::System::Int32>* E2E38A1358548150, ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*>>* E5311C0DEB8C3577)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::Il2CppArray<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*>>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_TRYLOADGROUPPRODUCTSLICES_OFFSET))(this, ACEE1142FD700270, E2E38A1358548150, E5311C0DEB8C3577);
		}

		::System::Void OnEntityOccupyChanged(::System::UInt64 FA95480DE35F02CF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_ONENTITYOCCUPYCHANGED_OFFSET))(this, FA95480DE35F02CF);
		}

		::System::Boolean IsFileJsonOnly(::System::Int32 E9B0D312D0999C8E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_ISFILEJSONONLY_OFFSET))(this, E9B0D312D0999C8E);
		}

		static ::System::Void BroadcastRemoveBubblePage(::System::UInt64 FA95480DE35F02CF)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BROADCASTREMOVEBUBBLEPAGE_OFFSET))(FA95480DE35F02CF);
		}

		::System::Void AppendBubbleText(::miHoYo::HYG::Localization::LocalizationString* A2844BA7B3ADC246, ::A8C80C189EAF5726 EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::System::String*>* F360CD82F94DAC87, ::System::Collections::Generic::List_1<::System::Object*>* BBEB934AA5CB4CD7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationString*, ::A8C80C189EAF5726, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_APPENDBUBBLETEXT_OFFSET))(this, A2844BA7B3ADC246, EFF8DE3240CAF48C, F360CD82F94DAC87, BBEB934AA5CB4CD7);
		}

		::System::String* GMSendNpcChat(::System::UInt32 B5E838D11F7E6DA5, ::System::String* FBE0BC43F31C6C5C)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GMSENDNPCCHAT_OFFSET))(this, B5E838D11F7E6DA5, FBE0BC43F31C6C5C);
		}

		::System::Void AddKnockBubble(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_ADDKNOCKBUBBLE_OFFSET))(this, FACD45542242DFC4);
		}

		static ::System::UInt64 GetEntityGuidByEditorGuid(::System::UInt64 FA95480DE35F02CF)
		{
			return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GETENTITYGUIDBYEDITORGUID_OFFSET))(FA95480DE35F02CF);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*>* GetOrLoadFileMap(::System::Int32 E9B0D312D0999C8E)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GETORLOADFILEMAP_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Void InvalidateBubbleSceneTypeGroup(::System::UInt64 ACEE1142FD700270)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_INVALIDATEBUBBLESCENETYPEGROUP_OFFSET))(this, ACEE1142FD700270);
		}

		::System::Boolean ShowConfigBubbleByGuid_1(::System::UInt64 FACD45542242DFC4, ::System::UInt64 ACEE1142FD700270, ::System::UInt64 EBD75723052CEB8E, ::System::Single EE999263F5303F50)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWCONFIGBUBBLEBYGUID_1_OFFSET))(this, FACD45542242DFC4, ACEE1142FD700270, EBD75723052CEB8E, EE999263F5303F50);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* GetSmallTheaterBubbleOwners()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GETSMALLTHEATERBUBBLEOWNERS_OFFSET))(this);
		}

		::System::Void ResetBubbleConfigState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_RESETBUBBLECONFIGSTATE_OFFSET))(this);
		}

		::System::Void ShowSingleConfigBubbleWithOverride(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::BubbleModule_BubbleInfo* A5B5D9E362586CBE, ::System::Single EE999263F5303F50, ::System::Action* B14657CECD5DC7FF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::BubbleModule_BubbleInfo*, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWSINGLECONFIGBUBBLEWITHOVERRIDE_OFFSET))(this, EE32B1CCBFAD5A5B, A5B5D9E362586CBE, EE999263F5303F50, B14657CECD5DC7FF);
		}

		::System::Void BuildBubbleTextsFromBubbleInfo(::miHoYo::HYG::BubbleModule_BubbleInfo* A5B5D9E362586CBE, ::A8C80C189EAF5726 EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::System::String*>* F360CD82F94DAC87, ::System::Collections::Generic::List_1<::System::Object*>* BBEB934AA5CB4CD7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BubbleModule_BubbleInfo*, ::A8C80C189EAF5726, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUILDBUBBLETEXTSFROMBUBBLEINFO_OFFSET))(this, A5B5D9E362586CBE, EFF8DE3240CAF48C, F360CD82F94DAC87, BBEB934AA5CB4CD7);
		}

		::System::Boolean ShowConfigBubble(::System::UInt32 A798D77589A1327C, ::System::UInt64 ACEE1142FD700270, ::System::UInt64 EBD75723052CEB8E, ::System::Single EE999263F5303F50)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_SHOWCONFIGBUBBLE_OFFSET))(this, A798D77589A1327C, ACEE1142FD700270, EBD75723052CEB8E, EE999263F5303F50);
		}

		::System::Void OnGameSceneDeactivate(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_ONGAMESCENEDEACTIVATE_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void UnregisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_UNREGISTERMSGHANDLER_OFFSET))(this);
		}
	};
}
