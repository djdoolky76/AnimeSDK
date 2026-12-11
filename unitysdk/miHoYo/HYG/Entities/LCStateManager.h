#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/BC95D2BFF814A8AE.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTagCountContainerDefferedCallback.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTagCountContainer_TagCountEnumerator.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class B51D4E15823B154C;
class BE081FF8EAE8EB5C;
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class LCGameplayTags; }
namespace miHoYo::HYG::Entities { class StateTagRelationshipMapping; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagCountContainer; }

#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDCANCELRELATIONSHIP_OFFSET UNITYSDK_OFFSET(0xCBB9770)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDEXPLICITSTATE_OFFSET UNITYSDK_OFFSET(0xCBB5400)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDSTATEINTERNAL_OFFSET UNITYSDK_OFFSET(0xCBB9230)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDSTATENOCHECK_OFFSET UNITYSDK_OFFSET(0xCBBA5D0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDSTATESINTERNAL_1_OFFSET UNITYSDK_OFFSET(0xCBB8690)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDSTATESINTERNAL_OFFSET UNITYSDK_OFFSET(0xCBB8420)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDSTATESNOCHECK_OFFSET UNITYSDK_OFFSET(0xCBB6150)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDSTATES_OFFSET UNITYSDK_OFFSET(0xCBB5DA0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDSTATE_OFFSET UNITYSDK_OFFSET(0xCBBC050)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_BEGINBLOCKINGSTATES_OFFSET UNITYSDK_OFFSET(0xCBBA3A0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_BEGINBLOCKINGSTATE_OFFSET UNITYSDK_OFFSET(0xCBBA110)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_BROADCASTSTATESCANCELED_OFFSET UNITYSDK_OFFSET(0xCBB78C0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANADDSTATES_1_OFFSET UNITYSDK_OFFSET(0xCBB5E70)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANADDSTATES_OFFSET UNITYSDK_OFFSET(0xCBB6F20)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANADDSTATEWITHDETAILEDRESULT_OFFSET UNITYSDK_OFFSET(0xCBBB660)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANADDSTATE_1_OFFSET UNITYSDK_OFFSET(0xCBBB5B0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANADDSTATE_OFFSET UNITYSDK_OFFSET(0xCBB7150)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELALLSTATES_OFFSET UNITYSDK_OFFSET(0xCBBA1D0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATEANDADDSTATENOCHECK_OFFSET UNITYSDK_OFFSET(0xCBB8FC0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATEANDITSDESCENDENTSANDADDSTATESNOCHECK_OFFSET UNITYSDK_OFFSET(0xCBBC1D0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATEINTERNAL_OFFSET UNITYSDK_OFFSET(0xCBB7F60)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATESANDADDSTATESNOCHECK_OFFSET UNITYSDK_OFFSET(0xCBB8210)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATESINTERNAL_OFFSET UNITYSDK_OFFSET(0xCBB7710)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATESTHATGIVENSTATEANDITSANCESTORSNEEDTOCANCEL_OFFSET UNITYSDK_OFFSET(0xCBB8D90)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATES_OFFSET UNITYSDK_OFFSET(0xCBB75C0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATE_OFFSET UNITYSDK_OFFSET(0xCBB7AF0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCBBAD90)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ENDBLOCKINGSTATES_OFFSET UNITYSDK_OFFSET(0xCBB8CC0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ENDBLOCKINGSTATE_OFFSET UNITYSDK_OFFSET(0xCBBB4F0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_GENDELTA_OFFSET UNITYSDK_OFFSET(0xCBB9A80)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_GETTEMPEXPLICITSTATES_OFFSET UNITYSDK_OFFSET(0xCBB7D30)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_GET_STATERELATIONSHIPS_OFFSET UNITYSDK_OFFSET(0xCBB9760)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_GET_TAGSCMPT_OFFSET UNITYSDK_OFFSET(0xCBBAF00)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_HASALLSTATESEXACT_OFFSET UNITYSDK_OFFSET(0xCBBCB80)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_HASALLSTATES_OFFSET UNITYSDK_OFFSET(0xCBBA9C0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_HASANYSTATEEXACT_OFFSET UNITYSDK_OFFSET(0xCBBAF10)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_HASANYSTATEMATCHINGCOUNTREQUIREMENTORSTATIC_OFFSET UNITYSDK_OFFSET(0xCBB5950)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_HASANYSTATE_OFFSET UNITYSDK_OFFSET(0xCBB5CE0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_HASSTATEEXACT_OFFSET UNITYSDK_OFFSET(0xCBBBF80)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_HASSTATE_OFFSET UNITYSDK_OFFSET(0xCBB5160)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_LOGAUTHORITYWRITEDENIED_OFFSET UNITYSDK_OFFSET(0xCBB5500)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xCBBC6F0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xCBB6950)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ONCHANGED_OFFSET UNITYSDK_OFFSET(0xCBBCAC0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xCBBACE0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ONINIT_OFFSET UNITYSDK_OFFSET(0xCBBA470)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ONPOSTURESTATEADDED_OFFSET UNITYSDK_OFFSET(0xCBBAA80)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ONRESET_OFFSET UNITYSDK_OFFSET(0xCBB62E0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REGISTERONSTATEADDED_OFFSET UNITYSDK_OFFSET(0xCBB9690)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REGISTERONSTATECANCELED_OFFSET UNITYSDK_OFFSET(0xCBB5220)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REGISTERONSTATECOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0xCBB94F0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REGISTERONSTATEREMOVED_OFFSET UNITYSDK_OFFSET(0xCBBA820)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REGISTERPOSTURECHANGEDBROADCAST_OFFSET UNITYSDK_OFFSET(0xCBB6C90)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REMOVECANCELRELATIONSHIP_OFFSET UNITYSDK_OFFSET(0xCBB98A0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REMOVEEXPLICITSTATE_OFFSET UNITYSDK_OFFSET(0xCBB9400)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REMOVESTATESANDENDBLOCKINGSTATESBEFOREDEFERREDCALLBACKS_OFFSET UNITYSDK_OFFSET(0xCBB8880)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REMOVESTATES_OFFSET UNITYSDK_OFFSET(0xCBB65A0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REMOVESTATE_OFFSET UNITYSDK_OFFSET(0xCBBB0E0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xCBB9FC0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_SET_STATERELATIONSHIPS_OFFSET UNITYSDK_OFFSET(0xCBB99A0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_UNREGISTERALLCALLBACKS_OFFSET UNITYSDK_OFFSET(0xCBB64F0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_UNREGISTERONSTATEADDED_OFFSET UNITYSDK_OFFSET(0xCBB9330)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_UNREGISTERONSTATECANCELED_OFFSET UNITYSDK_OFFSET(0xCBBAFE0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_UNREGISTERONSTATECOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0xCBBA8F0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_UNREGISTERONSTATEREMOVED_OFFSET UNITYSDK_OFFSET(0xCBB99B0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_UNREGISTERPOSTURECHANGEDBROADCAST_OFFSET UNITYSDK_OFFSET(0xCBB6A00)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_UPDATEEXPLICITSTATECOUNT_OFFSET UNITYSDK_OFFSET(0xCBB67F0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xCBBCC40)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xCBB95C0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCBBCAB0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xCBBBF40)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xCBB9890)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xCBBBF70)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xCBBC040)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xCBB9990)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xCBBAFD0)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xCBBCB70)
#define MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0xCBBB1F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCStateManager_TypeDefinitionIndex = 15567;

	class LCStateManager : public ::miHoYo::HYG::Entities::LogicComponent
	{
	public:
		static ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_PostureStateTags()
		{
			return (::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(LCStateManager_TypeDefinitionIndex)->GetStaticField(0x100A0, 2);
		}
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LCStateManager_TypeDefinitionIndex)->GetStaticField(0x8DD0, 1);
		}
		::miHoYo::HYG::Entities::LCGameplayTags* _tagsCmpt; // 0x58
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*>* _additionalCancels; // 0x60
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Events::HEvent_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Object*>*>* _onStateCanceled; // 0x68
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean>* _explicitStates; // 0x70
		::miHoYo::HYG::GameplayTags::GameplayTagCountContainer* _statesToBlock; // 0x78
		::miHoYo::HYG::Entities::StateTagRelationshipMapping* _StateRelationships_k__BackingField; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER__CCTOR_OFFSET))();
		}

		::System::Boolean HasState(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_HASSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void RegisterOnStateCanceled(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Object*>* F03DC8CDC829279B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REGISTERONSTATECANCELED_OFFSET))(this, E4A1E691C4AF0F81, F03DC8CDC829279B);
		}

		::System::Void AddExplicitState(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDEXPLICITSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Boolean HasAnyStateMatchingCountRequirementOrStatic(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ED2F79FC9756245E, ::miHoYo::HYG::GameplayTags::GameplayTagCountContainer* A2AA2A923A30E746)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::miHoYo::HYG::GameplayTags::GameplayTagCountContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_HASANYSTATEMATCHINGCOUNTREQUIREMENTORSTATIC_OFFSET))(this, ED2F79FC9756245E, A2AA2A923A30E746);
		}

		::System::Boolean AddStates(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ED2F79FC9756245E)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDSTATES_OFFSET))(this, ED2F79FC9756245E);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ONRESET_OFFSET))(this);
		}

		::System::Void RemoveStates(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ED2F79FC9756245E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REMOVESTATES_OFFSET))(this, ED2F79FC9756245E);
		}

		::System::Void OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Boolean CanAddStates(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ED2F79FC9756245E, ::miHoYo::HYG::GameplayTags::GameplayTagCountContainer* E33B25196D1E475F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::miHoYo::HYG::GameplayTags::GameplayTagCountContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANADDSTATES_OFFSET))(this, ED2F79FC9756245E, E33B25196D1E475F);
		}

		::System::Void CancelStates(::miHoYo::HYG::GameplayTags::GameplayTagContainer* FD0F505A2A96EF96)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATES_OFFSET))(this, FD0F505A2A96EF96);
		}

		::System::Boolean CancelState(::miHoYo::HYG::GameplayTags::GameplayTag E8E131DB29A690C9)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATE_OFFSET))(this, E8E131DB29A690C9);
		}

		::System::Void CancelStatesAndAddStatesNoCheck(::miHoYo::HYG::GameplayTags::GameplayTagContainer* FD0F505A2A96EF96, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* B8D58FDF5934994E, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F9086D3A083A3275, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* E346DC8DB04AA775, ::System::Object* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATESANDADDSTATESNOCHECK_OFFSET))(this, FD0F505A2A96EF96, B8D58FDF5934994E, F9086D3A083A3275, E346DC8DB04AA775, FF234AD3F764F6AB);
		}

		::System::Void RemoveStatesAndEndBlockingStatesBeforeDeferredCallbacks(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ED2F79FC9756245E, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A484265D75379C0A, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* E9C81FF3C38FEBCA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REMOVESTATESANDENDBLOCKINGSTATESBEFOREDEFERREDCALLBACKS_OFFSET))(this, ED2F79FC9756245E, A484265D75379C0A, E9C81FF3C38FEBCA);
		}

		::System::Void AddStatesInternal(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ED2F79FC9756245E, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTag>& ED6910599811C377, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& E0EFCA3B467F9358, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& FB18DC582ED67BBF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTag>&, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDSTATESINTERNAL_OFFSET))(this, ED2F79FC9756245E, ED6910599811C377, E0EFCA3B467F9358, FB18DC582ED67BBF);
		}

		::System::Void CancelStateAndAddStateNoCheck(::miHoYo::HYG::GameplayTags::GameplayTag E8E131DB29A690C9, ::miHoYo::HYG::GameplayTags::GameplayTag AA1C9946D0A8126A, ::System::Object* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATEANDADDSTATENOCHECK_OFFSET))(this, E8E131DB29A690C9, AA1C9946D0A8126A, FF234AD3F764F6AB);
		}

		::System::Void UnregisterPostureChangedBroadcast()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_UNREGISTERPOSTURECHANGEDBROADCAST_OFFSET))(this);
		}

		::System::Void CancelStateInternal(::miHoYo::HYG::GameplayTags::GameplayTag E8E131DB29A690C9, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTag>& ED6910599811C377, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTag>&, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATEINTERNAL_OFFSET))(this, E8E131DB29A690C9, ED6910599811C377, A9CD5192AC9B4AC0);
		}

		::System::Void CancelStatesInternal(::miHoYo::HYG::GameplayTags::GameplayTagContainer* FD0F505A2A96EF96, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTag>& ED6910599811C377, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTag>&, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATESINTERNAL_OFFSET))(this, FD0F505A2A96EF96, ED6910599811C377, A9CD5192AC9B4AC0);
		}

		::System::Void AddStatesNoCheck(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ED2F79FC9756245E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDSTATESNOCHECK_OFFSET))(this, ED2F79FC9756245E);
		}

		::System::Void RegisterOnStateCountChanged(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* FCDC16C57C76DE10)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REGISTERONSTATECOUNTCHANGED_OFFSET))(this, E4A1E691C4AF0F81, FCDC16C57C76DE10);
		}

		::System::Boolean HasAnyState(::miHoYo::HYG::GameplayTags::GameplayTagContainer* B870C43B1E295F4F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_HASANYSTATE_OFFSET))(this, B870C43B1E295F4F);
		}

		::System::Void AddStateInternal(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTag>& ED6910599811C377, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& E0EFCA3B467F9358, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& FB18DC582ED67BBF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTag>&, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDSTATEINTERNAL_OFFSET))(this, E4A1E691C4AF0F81, ED6910599811C377, E0EFCA3B467F9358, FB18DC582ED67BBF);
		}

		::System::Void UnregisterOnStateAdded(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* F09F9D5DF3629EBF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_UNREGISTERONSTATEADDED_OFFSET))(this, E4A1E691C4AF0F81, F09F9D5DF3629EBF);
		}

		::System::Void BroadcastStatesCanceled(::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTag>& ED2F79FC9756245E, ::System::Object* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTag>&, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_BROADCASTSTATESCANCELED_OFFSET))(this, ED2F79FC9756245E, FF234AD3F764F6AB);
		}

		::System::Void RegisterOnStateAdded(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* F09F9D5DF3629EBF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REGISTERONSTATEADDED_OFFSET))(this, E4A1E691C4AF0F81, F09F9D5DF3629EBF);
		}

		::miHoYo::HYG::Entities::StateTagRelationshipMapping* get_StateRelationships()
		{
			return ((::miHoYo::HYG::Entities::StateTagRelationshipMapping*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_GET_STATERELATIONSHIPS_OFFSET))(this);
		}

		::System::Void AddCancelRelationship(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* FD0F505A2A96EF96)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDCANCELRELATIONSHIP_OFFSET))(this, E4A1E691C4AF0F81, FD0F505A2A96EF96);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RemoveCancelRelationship(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* FD0F505A2A96EF96)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REMOVECANCELRELATIONSHIP_OFFSET))(this, E4A1E691C4AF0F81, FD0F505A2A96EF96);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		::System::Void set_StateRelationships(::miHoYo::HYG::Entities::StateTagRelationshipMapping* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::StateTagRelationshipMapping*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_SET_STATERELATIONSHIPS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UnregisterOnStateRemoved(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* E4C145CC0786E728)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_UNREGISTERONSTATEREMOVED_OFFSET))(this, E4A1E691C4AF0F81, E4C145CC0786E728);
		}

		::System::Void EndBlockingStates(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ED2F79FC9756245E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ENDBLOCKINGSTATES_OFFSET))(this, ED2F79FC9756245E);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::Unity::Collections::NativeArray_1<::miHoYo::HYG::GameplayTags::GameplayTag> GetTempExplicitStates()
		{
			return ((::Unity::Collections::NativeArray_1<::miHoYo::HYG::GameplayTags::GameplayTag>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_GETTEMPEXPLICITSTATES_OFFSET))(this);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void BeginBlockingState(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_BEGINBLOCKINGSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void CancelAllStates()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELALLSTATES_OFFSET))(this);
		}

		::System::Void BeginBlockingStates(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ED2F79FC9756245E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_BEGINBLOCKINGSTATES_OFFSET))(this, ED2F79FC9756245E);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ONINIT_OFFSET))(this);
		}

		::System::Void AddStateNoCheck(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDSTATENOCHECK_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void UnregisterAllCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_UNREGISTERALLCALLBACKS_OFFSET))(this);
		}

		::System::Void RegisterOnStateRemoved(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* E4C145CC0786E728)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REGISTERONSTATEREMOVED_OFFSET))(this, E4A1E691C4AF0F81, E4C145CC0786E728);
		}

		::System::Void UnregisterOnStateCountChanged(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* FCDC16C57C76DE10)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_UNREGISTERONSTATECOUNTCHANGED_OFFSET))(this, E4A1E691C4AF0F81, FCDC16C57C76DE10);
		}

		::System::Boolean CanAddState(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::miHoYo::HYG::GameplayTags::GameplayTagCountContainer* E33B25196D1E475F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTagCountContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANADDSTATE_OFFSET))(this, E4A1E691C4AF0F81, E33B25196D1E475F);
		}

		::System::Void OnPostureStateAdded(::miHoYo::HYG::GameplayTags::GameplayTag F79CE656C20F95B7, ::miHoYo::HYG::GameplayTags::GameplayTag F62CB91D7D1899EB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ONPOSTURESTATEADDED_OFFSET))(this, F79CE656C20F95B7, F62CB91D7D1899EB);
		}

		::System::Void OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ONENDPLAY_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::Entities::LCGameplayTags* get_TagsCmpt()
		{
			return ((::miHoYo::HYG::Entities::LCGameplayTags*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_GET_TAGSCMPT_OFFSET))(this);
		}

		::System::Boolean HasAnyStateExact(::miHoYo::HYG::GameplayTags::GameplayTagContainer* B870C43B1E295F4F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_HASANYSTATEEXACT_OFFSET))(this, B870C43B1E295F4F);
		}

		::System::Void __iFixBaseProxy_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_ONRESET_OFFSET))(this);
		}

		::System::Void UnregisterOnStateCanceled(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Object*>* F03DC8CDC829279B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_UNREGISTERONSTATECANCELED_OFFSET))(this, E4A1E691C4AF0F81, F03DC8CDC829279B);
		}

		::System::Boolean RemoveState(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REMOVESTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void RegisterPostureChangedBroadcast()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REGISTERPOSTURECHANGEDBROADCAST_OFFSET))(this);
		}

		::System::Boolean HasAllStates(::miHoYo::HYG::GameplayTags::GameplayTagContainer* B870C43B1E295F4F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_HASALLSTATES_OFFSET))(this, B870C43B1E295F4F);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___INITREPSERIALIZER_OFFSET))();
		}

		::System::Void EndBlockingState(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ENDBLOCKINGSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void RemoveExplicitState(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_REMOVEEXPLICITSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void AddStatesInternal_1(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ED2F79FC9756245E, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTag>& ED6910599811C377, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& E0EFCA3B467F9358, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& FB18DC582ED67BBF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTag>&, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDSTATESINTERNAL_1_OFFSET))(this, ED2F79FC9756245E, ED6910599811C377, E0EFCA3B467F9358, FB18DC582ED67BBF);
		}

		::System::Boolean CanAddStates_1(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ED2F79FC9756245E)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANADDSTATES_1_OFFSET))(this, ED2F79FC9756245E);
		}

		::System::Boolean CanAddStateWithDetailedResult(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::BC95D2BFF814A8AE& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::BC95D2BFF814A8AE&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANADDSTATEWITHDETAILEDRESULT_OFFSET))(this, E4A1E691C4AF0F81, EA4F97DD668BF1E6);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Boolean CanAddState_1(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANADDSTATE_1_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void LogAuthorityWriteDenied(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_LOGAUTHORITYWRITEDENIED_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Boolean HasStateExact(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_HASSTATEEXACT_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void __iFixBaseProxy_OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_ONENDPLAY_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean UpdateExplicitStateCount(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::System::Int32 FD1EFCC6EE6E7DA1, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_UPDATEEXPLICITSTATECOUNT_OFFSET))(this, E4A1E691C4AF0F81, FD1EFCC6EE6E7DA1, A9CD5192AC9B4AC0);
		}

		::System::Boolean AddState(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ADDSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void CancelStateAndItsDescendentsAndAddStatesNoCheck(::miHoYo::HYG::GameplayTags::GameplayTag E8E131DB29A690C9, ::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagCountEnumerator B8D58FDF5934994E, ::System::Object* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagCountEnumerator, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATEANDITSDESCENDENTSANDADDSTATESNOCHECK_OFFSET))(this, E8E131DB29A690C9, B8D58FDF5934994E, FF234AD3F764F6AB);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnChanged(::BE081FF8EAE8EB5C* A546F8ECDE6F0EBB, ::B51D4E15823B154C* E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::BE081FF8EAE8EB5C*, ::B51D4E15823B154C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_ONCHANGED_OFFSET))(this, A546F8ECDE6F0EBB, E31D7B77C2E4D63C);
		}

		::System::Void CancelStatesThatGivenStateAndItsAncestorsNeedToCancel(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTag>& ED6910599811C377, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTag>&, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_CANCELSTATESTHATGIVENSTATEANDITSANCESTORSNEEDTOCANCEL_OFFSET))(this, E4A1E691C4AF0F81, ED6910599811C377, A9CD5192AC9B4AC0);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean HasAllStatesExact(::miHoYo::HYG::GameplayTags::GameplayTagContainer* B870C43B1E295F4F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSTATEMANAGER_HASALLSTATESEXACT_OFFSET))(this, B870C43B1E295F4F);
		}
	};
}
