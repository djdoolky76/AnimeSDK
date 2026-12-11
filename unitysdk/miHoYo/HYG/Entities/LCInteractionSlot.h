#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/LCInteractionSlot_OccupiedSlotState.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/AIQueryAbility.h"
#include "unitysdk/miHoYo/HYG/TakeSlotResult.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/E6FCEB9AD2B6DA57.h"
#include "unitysdk/F55DC9FE2484F863.h"
#include "unitysdk/F84E84264AB758FA.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/FE38BE47C061FA1A.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LCInteractionSlot_SlotIdEnumerator.h"
#include "unitysdk/miHoYo/HYG/Entities/TakeSlotReq.h"

class A31361E991C8D372;
class A56DA81467C31124;
class AF2008D5CF2D06C9;
class B5BC5960FD0E048B;
class E41F43768AF7B6C9;
class E44271B4D77D0250;
namespace Proto { class EntityData; }
namespace Proto { class SceneEntitySlotsNotify; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class BakedSockets; }
namespace miHoYo::HYG::Entities::Interaction { class BakedInteractionSlots; }
namespace miHoYo::HYG::Entities::Interaction { class InteractionSlotConfig; }

#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ACTIVEBAKEDSLOT_OFFSET UNITYSDK_OFFSET(0xC460360)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ACTIVESLOTBYTAG_OFFSET UNITYSDK_OFFSET(0xC46A7E0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ADDDETAILEDINTERACTIONTYPE_OFFSET UNITYSDK_OFFSET(0xC460500)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ADDDISTINCTRESOLVEDINTERACTTAGSTO_1_OFFSET UNITYSDK_OFFSET(0xC4609B0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ADDDISTINCTRESOLVEDINTERACTTAGSTO_OFFSET UNITYSDK_OFFSET(0xC460100)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ADDSIMPLEINTERACTIONTYPE_1_OFFSET UNITYSDK_OFFSET(0xC4692E0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ADDSIMPLEINTERACTIONTYPE_OFFSET UNITYSDK_OFFSET(0xC468710)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_CANCELALLPENDINGTIMERS_OFFSET UNITYSDK_OFFSET(0xC465380)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_CANCELTAKESLOTCALLBACK_OFFSET UNITYSDK_OFFSET(0xC465560)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_CANRESPONDINTERACTIONONSLOT_OFFSET UNITYSDK_OFFSET(0xC46BD50)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_CANTAKESLOTBYTAG_OFFSET UNITYSDK_OFFSET(0xC46C070)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_CANTAKESLOT_OFFSET UNITYSDK_OFFSET(0xC45EEE0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_CANUSEINTERACTIONSLOT_OFFSET UNITYSDK_OFFSET(0xC45F9C0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_COMPAREINTERACTIONSLOTCONFIGPRIORITY_OFFSET UNITYSDK_OFFSET(0xC464E40)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_CREATETAKESLOTREQUEST_OFFSET UNITYSDK_OFFSET(0xC45FAD0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_DEACTIVESLOTBYTAG_OFFSET UNITYSDK_OFFSET(0xC464BD0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ENSURESLOTCONFIGSSORTED_OFFSET UNITYSDK_OFFSET(0xC45ED20)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_FILLSEARCHSLOTSBYTAG_OFFSET UNITYSDK_OFFSET(0xC4615D0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GENERATECHECKVALUE_OFFSET UNITYSDK_OFFSET(0xC45FBE0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GENERATEDEBUGSLOTCHECKVALUE_OFFSET UNITYSDK_OFFSET(0xC4689E0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETAIQUERYABILITYSET_OFFSET UNITYSDK_OFFSET(0xC460A60)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETENTITYSERVERDATA_OFFSET UNITYSDK_OFFSET(0xC46D140)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETFIRSTSLOTOWNER_OFFSET UNITYSDK_OFFSET(0xC468E10)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETINTERACTIONRESULTPOSITIVEVALUE_OFFSET UNITYSDK_OFFSET(0xC46A8D0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETINTERACTIONTAGSET_OFFSET UNITYSDK_OFFSET(0xC467070)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETINTERACTTAG_1_OFFSET UNITYSDK_OFFSET(0xC46B4D0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETINTERACTTAG_OFFSET UNITYSDK_OFFSET(0xC45F5A0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETOCCUPIERBYINTERACTIONTAG_OFFSET UNITYSDK_OFFSET(0xC46AF70)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETSLOTOCCUPIER_OFFSET UNITYSDK_OFFSET(0xC466F80)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETSLOTSOCKETNAME_OFFSET UNITYSDK_OFFSET(0xC4690D0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETSLOTTARGETSOCKETNAME_OFFSET UNITYSDK_OFFSET(0xC460410)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETTAKERGUID_OFFSET UNITYSDK_OFFSET(0xC466A00)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GET_ALLSLOTIDS_OFFSET UNITYSDK_OFFSET(0xC4606C0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GET_ONBAKEDINTERACTIONSLOTSUPDATED_OFFSET UNITYSDK_OFFSET(0xC4600A0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_HANDLEBAKEDINTERACTIONSLOTS_OFFSET UNITYSDK_OFFSET(0xC469CE0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_HANDLEFIXEDINTERACTIONSLOTS_OFFSET UNITYSDK_OFFSET(0xC46AD70)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_HANDLEMODIFYDETAILEDINTERACTIONTYPE_OFFSET UNITYSDK_OFFSET(0xC460710)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_HANDLESCENEENTITYSLOTSNOTIFY_OFFSET UNITYSDK_OFFSET(0xC466700)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_HASAIQUERYABILITYSET_OFFSET UNITYSDK_OFFSET(0xC46D3E0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_HASINTERACTIONTAG_OFFSET UNITYSDK_OFFSET(0xC46A0D0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_HASSLOT_OFFSET UNITYSDK_OFFSET(0xC462550)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_INITSLOTBYENTITYDATA_OFFSET UNITYSDK_OFFSET(0xC46B6E0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_INITSLOTSMAP_OFFSET UNITYSDK_OFFSET(0xC467730)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ISINTERACTIONOCCLUDEDBYSNOWDRIFT_OFFSET UNITYSDK_OFFSET(0xC45EC80)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ISSLOTTAKEN_OFFSET UNITYSDK_OFFSET(0xC464D70)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ISTAGDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xC45F770)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xC46B630)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xC4652B0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ONINIT_OFFSET UNITYSDK_OFFSET(0xC462740)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ONOBJECTINSTANTIATED_OFFSET UNITYSDK_OFFSET(0xC46D230)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ONRESET_OFFSET UNITYSDK_OFFSET(0xC46B810)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_QUERYALLENTITYINRANGE_OFFSET UNITYSDK_OFFSET(0xC464260)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_QUERYENTITYINTAGRANGE_OFFSET UNITYSDK_OFFSET(0xC4660C0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_READFROM_OFFSET UNITYSDK_OFFSET(0xC4645F0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_REGISTERONSLOTTAKENCHANGED_OFFSET UNITYSDK_OFFSET(0xC465190)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_REGISTERPENDINGTIMER_OFFSET UNITYSDK_OFFSET(0xC463DE0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_REGISTERTAKESLOTCALLBACK_OFFSET UNITYSDK_OFFSET(0xC463940)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_RELEASESLOT_OFFSET UNITYSDK_OFFSET(0xC464920)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_REMOVESIMPLEINTERACTIONTYPE_1_OFFSET UNITYSDK_OFFSET(0xC468F60)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_REMOVESIMPLEINTERACTIONTYPE_OFFSET UNITYSDK_OFFSET(0xC468880)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SERVERTAKE_OFFSET UNITYSDK_OFFSET(0xC463C00)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SETINTERACTIONOCCLUDEDBYSNOWDRIFT_OFFSET UNITYSDK_OFFSET(0xC468C50)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SETOVERRIDESLOTTAGS_OFFSET UNITYSDK_OFFSET(0xC469730)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SETOVERRIDESLOTTAG_OFFSET UNITYSDK_OFFSET(0xC464100)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SETSIMPLEINTERACTIONTYPE_OFFSET UNITYSDK_OFFSET(0xC465C60)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TAKESLOTCALLBACK_OFFSET UNITYSDK_OFFSET(0xC469570)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TAKESLOT_OFFSET UNITYSDK_OFFSET(0xC4658E0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYADDSIMPLEINTERACTIONTYPE_OFFSET UNITYSDK_OFFSET(0xC465DF0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYGETALLSLOTIDS_OFFSET UNITYSDK_OFFSET(0xC462AE0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYGETINTERACTSLOTID_OFFSET UNITYSDK_OFFSET(0xC4664C0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYGETOVERRIDESLOTTAG_OFFSET UNITYSDK_OFFSET(0xC465FA0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYGETREALSLOTID_OFFSET UNITYSDK_OFFSET(0xC4691C0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYGETSLOTIDSBYTAG_OFFSET UNITYSDK_OFFSET(0xC45E7D0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYINITAIABILITY_OFFSET UNITYSDK_OFFSET(0xC460B20)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYSEARCHFIRST_OFFSET UNITYSDK_OFFSET(0xC46C2A0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYSEARCHSLOTSBYTAG_OFFSET UNITYSDK_OFFSET(0xC461230)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYSEARCH_OFFSET UNITYSDK_OFFSET(0xC456FB0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYTAKESLOT_OFFSET UNITYSDK_OFFSET(0xC463030)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_UNREGISTERONSLOTTAKENCHANGED_OFFSET UNITYSDK_OFFSET(0xC469BB0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_UNREGISTERPENDINGTIMER_OFFSET UNITYSDK_OFFSET(0xC461170)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_UPDATESLOTOCCUPY_OFFSET UNITYSDK_OFFSET(0xC463F40)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_VALIDATERELEASESLOT_OFFSET UNITYSDK_OFFSET(0xC463770)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_VALIDATETAKESLOT_OFFSET UNITYSDK_OFFSET(0xC4636B0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_WRITETO_OFFSET UNITYSDK_OFFSET(0xC465680)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT__CCTOR_OFFSET UNITYSDK_OFFSET(0xC46C010)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT__CTOR_OFFSET UNITYSDK_OFFSET(0xC469980)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT___IFIXBASEPROXY_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xC464E30)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT___IFIXBASEPROXY_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xC469CD0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xC464250)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xC468E00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCInteractionSlot_TypeDefinitionIndex = 12982;

	class LCInteractionSlot : public ::miHoYo::HYG::Entities::LogicComponent
	{
	public:
		static ::System::Comparison_1<::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*>** StaticGet_s_compareSlotConfigPriority()
		{
			return (::System::Comparison_1<::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*>**)Il2CppClass::FromTypeDefinitionIndex(LCInteractionSlot_TypeDefinitionIndex)->GetStaticField(0xF1C0, 2);
		}
		::System::Action_2<::System::Int32, ::System::UInt64>* _onSlotTakenChanged; // 0x58
		::System::Collections::Generic::List_1<::System::Int32>* _pendingTimerIds; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*>* _slotIdToSlot; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*>* _blockedBySlots; // 0x70
		::A56DA81467C31124* _interactableStateMachine; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _occupiedSlots; // 0x80
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::AIQueryAbility>* _aiQueryAbilitySet; // 0x88
		::AF2008D5CF2D06C9* _onBakedInteractionSlotsUpdated; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_3<::System::Int32, ::System::UInt64, ::System::Boolean>, ::System::Action_1<::System::Boolean>*>* _takeSlotCallbackMap; // 0x98
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _snowdriftInteractionOccluderGuids; // 0xA0
		::E44271B4D77D0250* _lcTransform; // 0xA8
		::miHoYo::HYG::Entities::Interaction::BakedInteractionSlots* _bakedInteractionSlots; // 0xB0
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>* _cachedInteractInfos; // 0xB8
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Single>>*>* _trySearchSlotsByTagBuffers; // 0xC0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* _overrideSlotInteractTag; // 0xC8
		::E41F43768AF7B6C9* _stateMachineInteractiveFurniture; // 0xD0
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _deactivatedTags; // 0xD8
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*>* _addedBakedSlots; // 0xE0
		::miHoYo::HYG::Entities::BakedSockets* _bakedSockets; // 0xE8
		::System::Collections::Generic::List_1<::System::Int32>* _staleKeyBuffer; // 0xF0
		::A31361E991C8D372* _root; // 0xF8
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*>* _slotConfigs; // 0x100
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*>* _unblockedSlots; // 0x108
		::System::Boolean _isInteractionOccludedBySnowdrift; // 0x110
		::System::Boolean _isSlotConfigsSorted; // 0x111
		::System::Byte _padding0[0x2];
		::System::Int32 _trySearchSlotsByTagDepth; // 0x114
		::System::Boolean _initAIAbility; // 0x118
		::System::Boolean AutoGenerateStatMachineTransitionInteractionType; // 0x119
		::System::Boolean _needBakedSlot; // 0x11A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT__CCTOR_OFFSET))();
		}

		::System::Void TryGetSlotIdsByTag(::System::UInt64 EDAA25EC6734196F, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67, ::System::Collections::Generic::List_1<::System::Int32>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYGETSLOTIDSBYTAG_OFFSET))(this, EDAA25EC6734196F, ABF5415F54158C67, EA4F97DD668BF1E6);
		}

		::miHoYo::HYG::Entities::TakeSlotReq CreateTakeSlotRequest(::System::Int32 F9DDC8252BE69B4E, ::System::Boolean BB3E94D2F31CE70C, ::System::Action_1<::miHoYo::HYG::TakeSlotResult>* B9A026C7C825F25C)
		{
			return ((::miHoYo::HYG::Entities::TakeSlotReq(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Action_1<::miHoYo::HYG::TakeSlotResult>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_CREATETAKESLOTREQUEST_OFFSET))(this, F9DDC8252BE69B4E, BB3E94D2F31CE70C, B9A026C7C825F25C);
		}

		::BCD90F8D9F27B09A get_OnBakedInteractionSlotsUpdated()
		{
			return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GET_ONBAKEDINTERACTIONSLOTSUPDATED_OFFSET))(this);
		}

		::System::Void AddDistinctResolvedInteractTagsTo(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A729875DF9D84702, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EC5D9CBA1C19E637)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ADDDISTINCTRESOLVEDINTERACTTAGSTO_OFFSET))(this, A729875DF9D84702, EC5D9CBA1C19E637);
		}

		::System::Boolean IsTagDeactivated(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ISTAGDEACTIVATED_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void ActiveBakedSlot(::System::Boolean BD376B44B1454F54)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ACTIVEBAKEDSLOT_OFFSET))(this, BD376B44B1454F54);
		}

		::System::String* GetSlotTargetSocketName(::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETSLOTTARGETSOCKETNAME_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::System::Void AddDetailedInteractionType(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Int32 F9DDC8252BE69B4E, ::System::String* A4B8E28D6CB360E5, ::System::String* E0E99594874441FA, ::System::Boolean EC5D9CBA1C19E637, ::Il2CppArray<::System::Int32>* A2FCFB5A1C9A7CA6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ADDDETAILEDINTERACTIONTYPE_OFFSET))(this, AF861BD530DB4C30, F9DDC8252BE69B4E, A4B8E28D6CB360E5, E0E99594874441FA, EC5D9CBA1C19E637, A2FCFB5A1C9A7CA6);
		}

		::miHoYo::HYG::Entities::LCInteractionSlot_SlotIdEnumerator get_AllSlotIds()
		{
			return ((::miHoYo::HYG::Entities::LCInteractionSlot_SlotIdEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GET_ALLSLOTIDS_OFFSET))(this);
		}

		::System::Void HandleModifyDetailedInteractionType(::E6FCEB9AD2B6DA57 BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::E6FCEB9AD2B6DA57))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_HANDLEMODIFYDETAILEDINTERACTIONTYPE_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void AddDistinctResolvedInteractTagsTo_1(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ADDDISTINCTRESOLVEDINTERACTTAGSTO_1_OFFSET))(this, A729875DF9D84702);
		}

		::System::Boolean GetAIQueryAbilitySet(::F84E84264AB758FA& B8F6AA2B7F58BE14)
		{
			return ((::System::Boolean(*)(::PVOID, ::F84E84264AB758FA&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETAIQUERYABILITYSET_OFFSET))(this, B8F6AA2B7F58BE14);
		}

		::System::Void UnregisterPendingTimer(::System::Int32 FB574B075DC27931)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_UNREGISTERPENDINGTIMER_OFFSET))(this, FB574B075DC27931);
		}

		::System::Boolean TrySearchSlotsByTag(::System::UInt64 EDAA25EC6734196F, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67, ::System::Boolean BAC63D470ACBDFDC, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Single>>*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Single>>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYSEARCHSLOTSBYTAG_OFFSET))(this, EDAA25EC6734196F, ABF5415F54158C67, BAC63D470ACBDFDC, EA4F97DD668BF1E6);
		}

		::System::Boolean HasSlot(::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_HASSLOT_OFFSET))(this, ABF5415F54158C67);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ONINIT_OFFSET))(this);
		}

		::System::Void TryGetAllSlotIds(::System::UInt64 EDAA25EC6734196F, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::System::Int32>*>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::System::Int32>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYGETALLSLOTIDS_OFFSET))(this, EDAA25EC6734196F, EA4F97DD668BF1E6);
		}

		::System::Void TryTakeSlot(::System::Int32 F9DDC8252BE69B4E, ::System::Single A02D367BB776361A, ::System::Boolean BB3E94D2F31CE70C, ::System::UInt64 EDAA25EC6734196F, ::System::Action_1<::System::Boolean>* BBB1B7B4CFF8687E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Boolean, ::System::UInt64, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYTAKESLOT_OFFSET))(this, F9DDC8252BE69B4E, A02D367BB776361A, BB3E94D2F31CE70C, EDAA25EC6734196F, BBB1B7B4CFF8687E);
		}

		::System::Void UpdateSlotOccupy(::System::Int32 F9DDC8252BE69B4E, ::System::UInt64 BE7D409670479578, ::miHoYo::HYG::Entities::LCInteractionSlot_OccupiedSlotState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::miHoYo::HYG::Entities::LCInteractionSlot_OccupiedSlotState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_UPDATESLOTOCCUPY_OFFSET))(this, F9DDC8252BE69B4E, BE7D409670479578, E4A1E691C4AF0F81);
		}

		::System::Void EnsureSlotConfigsSorted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ENSURESLOTCONFIGSSORTED_OFFSET))(this);
		}

		::System::Void SetOverrideSlotTag(::System::Int32 F9DDC8252BE69B4E, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SETOVERRIDESLOTTAG_OFFSET))(this, F9DDC8252BE69B4E, AF861BD530DB4C30);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		::System::Void QueryAllEntityInRange(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*& EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_QUERYALLENTITYINRANGE_OFFSET))(this, A650A46A0FDF5836, AF861BD530DB4C30, EA4F97DD668BF1E6);
		}

		::System::Void ReadFrom(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_READFROM_OFFSET))(this, F6F32CF7A4B970B5);
		}

		::System::Void DeactiveSlotByTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_DEACTIVESLOTBYTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean IsSlotTaken(::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ISSLOTTAKEN_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::System::Void RegisterPendingTimer(::System::Int32 FB574B075DC27931)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_REGISTERPENDINGTIMER_OFFSET))(this, FB574B075DC27931);
		}

		::System::Void __iFixBaseProxy_OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT___IFIXBASEPROXY_ONBEGINPLAY_OFFSET))(this);
		}

		static ::System::Int32 CompareInteractionSlotConfigPriority(::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig* BF834F5665C88EA2, ::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*, ::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_COMPAREINTERACTIONSLOTCONFIGPRIORITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void RegisterOnSlotTakenChanged(::System::Action_2<::System::Int32, ::System::UInt64>* B312368BABEF5506)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_REGISTERONSLOTTAKENCHANGED_OFFSET))(this, B312368BABEF5506);
		}

		::System::Void OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ONENDPLAY_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void ServerTake(::System::UInt64 EDAA25EC6734196F, ::miHoYo::HYG::Entities::TakeSlotReq& E81EDDA2E9A67668)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::TakeSlotReq&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SERVERTAKE_OFFSET))(this, EDAA25EC6734196F, E81EDDA2E9A67668);
		}

		::System::Void CancelTakeSlotCallback(::System::Int32 F9DDC8252BE69B4E, ::System::UInt64 EDAA25EC6734196F, ::System::Boolean BB3E94D2F31CE70C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_CANCELTAKESLOTCALLBACK_OFFSET))(this, F9DDC8252BE69B4E, EDAA25EC6734196F, BB3E94D2F31CE70C);
		}

		::System::Void WriteTo(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_WRITETO_OFFSET))(this, F6F32CF7A4B970B5);
		}

		::System::Void TakeSlot(::System::Int32 F9DDC8252BE69B4E, ::System::UInt64 EDAA25EC6734196F, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TAKESLOT_OFFSET))(this, F9DDC8252BE69B4E, EDAA25EC6734196F, B3D271288425E9AB);
		}

		::System::Void SetSimpleInteractionType(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SETSIMPLEINTERACTIONTYPE_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetInteractTag(::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig* F060E33C3417F783)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETINTERACTTAG_OFFSET))(this, F060E33C3417F783);
		}

		::System::Boolean QueryEntityInTagRange(::miHoYo::HYG::Entities::Entity A9EB0E1F6B0613AC, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::UInt64 EDAA25EC6734196F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_QUERYENTITYINTAGRANGE_OFFSET))(this, A9EB0E1F6B0613AC, AF861BD530DB4C30, EDAA25EC6734196F);
		}

		::System::Boolean TryGetInteractSlotId(::System::Int32 B11E9052260AD065, ::System::Int32& EE7BACD8B1C85C57)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYGETINTERACTSLOTID_OFFSET))(this, B11E9052260AD065, EE7BACD8B1C85C57);
		}

		::System::Void HandleSceneEntitySlotsNotify(::Proto::SceneEntitySlotsNotify* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntitySlotsNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_HANDLESCENEENTITYSLOTSNOTIFY_OFFSET))(this, F07B6055D5A1CF3E);
		}

		::System::UInt64 GetTakerGuid(::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETTAKERGUID_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::System::Void GetInteractionTagSet(::System::UInt64 EDAA25EC6734196F, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EA4F97DD668BF1E6, ::System::Boolean BAC63D470ACBDFDC, ::System::Boolean EAA2A732492758FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETINTERACTIONTAGSET_OFFSET))(this, EDAA25EC6734196F, EA4F97DD668BF1E6, BAC63D470ACBDFDC, EAA2A732492758FD);
		}

		::System::Void InitSlotsMap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_INITSLOTSMAP_OFFSET))(this);
		}

		::System::Void RemoveSimpleInteractionType(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_REMOVESIMPLEINTERACTIONTYPE_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean CanUseInteractionSlot(::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig* BF758E1DE4626E1C, ::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_CANUSEINTERACTIONSLOT_OFFSET))(this, BF758E1DE4626E1C, B6A9DB77EEDF49CF);
		}

		static ::System::String* GenerateDebugSlotCheckValue(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GENERATEDEBUGSLOTCHECKVALUE_OFFSET))(E195662459BB85EA);
		}

		::System::Void SetInteractionOccludedBySnowdrift(::System::UInt64 F652CA4B4D247C75, ::System::Boolean A1A34738C106287E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SETINTERACTIONOCCLUDEDBYSNOWDRIFT_OFFSET))(this, F652CA4B4D247C75, A1A34738C106287E);
		}

		::System::Void TryInitAIAbility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYINITAIABILITY_OFFSET))(this);
		}

		::System::Void AddSimpleInteractionType(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean EC5D9CBA1C19E637)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ADDSIMPLEINTERACTIONTYPE_OFFSET))(this, AF861BD530DB4C30, EC5D9CBA1C19E637);
		}

		::System::Void __iFixBaseProxy_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT___IFIXBASEPROXY_ONRESET_OFFSET))(this);
		}

		::System::Void ReleaseSlot(::System::Int32 F9DDC8252BE69B4E, ::System::UInt64 EDAA25EC6734196F, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_RELEASESLOT_OFFSET))(this, F9DDC8252BE69B4E, EDAA25EC6734196F, B3D271288425E9AB);
		}

		::System::Boolean CanTakeSlot(::System::Int32 F9DDC8252BE69B4E, ::System::UInt64 EDAA25EC6734196F, ::System::Boolean EAA2A732492758FD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_CANTAKESLOT_OFFSET))(this, F9DDC8252BE69B4E, EDAA25EC6734196F, EAA2A732492758FD);
		}

		::System::Void TryAddSimpleInteractionType(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean EC5D9CBA1C19E637)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYADDSIMPLEINTERACTIONTYPE_OFFSET))(this, AF861BD530DB4C30, EC5D9CBA1C19E637);
		}

		::System::UInt64 GetFirstSlotOwner()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETFIRSTSLOTOWNER_OFFSET))(this);
		}

		::System::Boolean IsInteractionOccludedBySnowdrift()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ISINTERACTIONOCCLUDEDBYSNOWDRIFT_OFFSET))(this);
		}

		::System::UInt64 GetSlotOccupier(::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETSLOTOCCUPIER_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::System::Void RemoveSimpleInteractionType_1(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_REMOVESIMPLEINTERACTIONTYPE_1_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::String* GetSlotSocketName(::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETSLOTSOCKETNAME_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::System::Boolean ValidateTakeSlot(::System::Int32 F9DDC8252BE69B4E, ::System::UInt64 BE7D409670479578)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_VALIDATETAKESLOT_OFFSET))(this, F9DDC8252BE69B4E, BE7D409670479578);
		}

		::System::Boolean ValidateReleaseSlot(::System::Int32 F9DDC8252BE69B4E, ::System::UInt64 BE7D409670479578)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_VALIDATERELEASESLOT_OFFSET))(this, F9DDC8252BE69B4E, BE7D409670479578);
		}

		::System::Boolean TryGetRealSlotId(::System::Int32 EE7BACD8B1C85C57, ::System::Int32& B11E9052260AD065)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYGETREALSLOTID_OFFSET))(this, EE7BACD8B1C85C57, B11E9052260AD065);
		}

		::System::Void AddSimpleInteractionType_1(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ADDSIMPLEINTERACTIONTYPE_1_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void TakeSlotCallback(::System::Int32 F9DDC8252BE69B4E, ::System::UInt64 EDAA25EC6734196F, ::System::Boolean BB3E94D2F31CE70C, ::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TAKESLOTCALLBACK_OFFSET))(this, F9DDC8252BE69B4E, EDAA25EC6734196F, BB3E94D2F31CE70C, EA4F97DD668BF1E6);
		}

		::System::Void SetOverrideSlotTags(::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SETOVERRIDESLOTTAGS_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void UnregisterOnSlotTakenChanged(::System::Action_2<::System::Int32, ::System::UInt64>* B312368BABEF5506)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_UNREGISTERONSLOTTAKENCHANGED_OFFSET))(this, B312368BABEF5506);
		}

		::System::Void __iFixBaseProxy_OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT___IFIXBASEPROXY_ONENDPLAY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HandleBakedInteractionSlots()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_HANDLEBAKEDINTERACTIONSLOTS_OFFSET))(this);
		}

		::System::Boolean HasInteractionTag(::System::UInt64 EDAA25EC6734196F, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67, ::System::Boolean BAC63D470ACBDFDC, ::System::Boolean EAA2A732492758FD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_HASINTERACTIONTAG_OFFSET))(this, EDAA25EC6734196F, ABF5415F54158C67, BAC63D470ACBDFDC, EAA2A732492758FD);
		}

		::System::Boolean TryGetOverrideSlotTag(::System::Int32 F9DDC8252BE69B4E, ::miHoYo::HYG::GameplayTags::GameplayTag& AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYGETOVERRIDESLOTTAG_OFFSET))(this, F9DDC8252BE69B4E, AF861BD530DB4C30);
		}

		::System::Void ActiveSlotByTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ACTIVESLOTBYTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Single GetInteractionResultPositiveValue(::System::UInt64 EDAA25EC6734196F, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67, ::System::Boolean BAC63D470ACBDFDC, ::System::Boolean EAA2A732492758FD)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETINTERACTIONRESULTPOSITIVEVALUE_OFFSET))(this, EDAA25EC6734196F, ABF5415F54158C67, BAC63D470ACBDFDC, EAA2A732492758FD);
		}

		::System::Void HandleFixedInteractionSlots(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*>* A343C62F7774AD3A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_HANDLEFIXEDINTERACTIONSLOTS_OFFSET))(this, A343C62F7774AD3A);
		}

		::miHoYo::HYG::Entities::Entity GetOccupierByInteractionTag(::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETOCCUPIERBYINTERACTIONTAG_OFFSET))(this, B6A9DB77EEDF49CF);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetInteractTag_1(::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETINTERACTTAG_1_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::System::Void OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Boolean FillSearchSlotsByTag(::System::UInt64 EDAA25EC6734196F, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67, ::System::Boolean BAC63D470ACBDFDC, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Single>>* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Single>>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_FILLSEARCHSLOTSBYTAG_OFFSET))(this, EDAA25EC6734196F, ABF5415F54158C67, BAC63D470ACBDFDC, EA4F97DD668BF1E6);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ONRESET_OFFSET))(this);
		}

		::System::Boolean CanRespondInteractionOnSlot(::System::Int32 F9DDC8252BE69B4E, ::System::UInt64 EDAA25EC6734196F, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_CANRESPONDINTERACTIONONSLOT_OFFSET))(this, F9DDC8252BE69B4E, EDAA25EC6734196F, ABF5415F54158C67);
		}

		::System::Boolean CanTakeSlotByTag(::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67, ::System::UInt64 EDAA25EC6734196F, ::System::Boolean EAA2A732492758FD)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_CANTAKESLOTBYTAG_OFFSET))(this, ABF5415F54158C67, EDAA25EC6734196F, EAA2A732492758FD);
		}

		::System::Boolean TrySearchFirst(::System::UInt64 EDAA25EC6734196F, ::System::Boolean BAC63D470ACBDFDC, ::F55DC9FE2484F863& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::F55DC9FE2484F863&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYSEARCHFIRST_OFFSET))(this, EDAA25EC6734196F, BAC63D470ACBDFDC, EA4F97DD668BF1E6);
		}

		::System::Void CancelAllPendingTimers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_CANCELALLPENDINGTIMERS_OFFSET))(this);
		}

		::System::Void RegisterTakeSlotCallback(::System::Int32 F9DDC8252BE69B4E, ::System::UInt64 BE7D409670479578, ::System::Boolean BB3E94D2F31CE70C, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::Boolean, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_REGISTERTAKESLOTCALLBACK_OFFSET))(this, F9DDC8252BE69B4E, BE7D409670479578, BB3E94D2F31CE70C, B3D271288425E9AB);
		}

		::System::Void InitSlotByEntityData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_INITSLOTBYENTITYDATA_OFFSET))(this);
		}

		::System::Void OnObjectInstantiated(::FB606731043CA770 E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_ONOBJECTINSTANTIATED_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt64 GenerateCheckValue(::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GENERATECHECKVALUE_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::System::Void TrySearch(::System::UInt64 EDAA25EC6734196F, ::System::Boolean BAC63D470ACBDFDC, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>* EA4F97DD668BF1E6, ::System::Boolean EAA2A732492758FD, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>*, ::System::Boolean, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_TRYSEARCH_OFFSET))(this, EDAA25EC6734196F, BAC63D470ACBDFDC, EA4F97DD668BF1E6, EAA2A732492758FD, ABF5415F54158C67);
		}

		::System::Boolean HasAIQueryAbilitySet(::FE38BE47C061FA1A& B8F6AA2B7F58BE14)
		{
			return ((::System::Boolean(*)(::PVOID, ::FE38BE47C061FA1A&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_HASAIQUERYABILITYSET_OFFSET))(this, B8F6AA2B7F58BE14);
		}

		::Proto::EntityData* GetEntityServerData(::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::Proto::EntityData*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_GETENTITYSERVERDATA_OFFSET))(this, FFD02C3754DD2B09);
		}
	};
}
