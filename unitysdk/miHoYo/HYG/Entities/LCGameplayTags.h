#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTagCount.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTagCountContainerDefferedCallback.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTagCountContainer_TagCountEnumerator.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class AF2008D5CF2D06C9;
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagCountContainer; }

#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ADDDYNAMICTAGCALLBACKSDEFFERED_OFFSET UNITYSDK_OFFSET(0xCDC02F0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ADDDYNAMICTAGSCALLBACKSDEFFERED_OFFSET UNITYSDK_OFFSET(0xCDC3BF0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ADDDYNAMICTAGS_OFFSET UNITYSDK_OFFSET(0xCDC5F20)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ADDDYNAMICTAG_OFFSET UNITYSDK_OFFSET(0xCDC1710)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ADDSTATICTAGS_1_OFFSET UNITYSDK_OFFSET(0xCDC36F0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ADDSTATICTAGS_OFFSET UNITYSDK_OFFSET(0xCDC00A0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ADDSTATICTAG_OFFSET UNITYSDK_OFFSET(0xCDC61D0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_CANADDDYNAMICTAG_OFFSET UNITYSDK_OFFSET(0xCDC1C90)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_CANADDSTATICTAG_OFFSET UNITYSDK_OFFSET(0xCDC3850)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_CLEARDYNAMICTAGS_OFFSET UNITYSDK_OFFSET(0xCDC1140)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_CLEAREXPLICITTAGCOUNTCALLBACKSDEFFERED_OFFSET UNITYSDK_OFFSET(0xCDC2260)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_CLEAREXPLICITTAGCOUNT_OFFSET UNITYSDK_OFFSET(0xCDC2B10)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_CLEARSTATICTAGS_OFFSET UNITYSDK_OFFSET(0xCDC21B0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_CLEARTAGS_OFFSET UNITYSDK_OFFSET(0xCDC0960)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCDC34E0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_EXECUTEDEFERREDCALLBACKS_OFFSET UNITYSDK_OFFSET(0xCDC2540)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GENDELTA_OFFSET UNITYSDK_OFFSET(0xCDC3F50)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETALLDYNAMICTAGIDS_1_OFFSET UNITYSDK_OFFSET(0xCDC5AD0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETALLDYNAMICTAGIDS_OFFSET UNITYSDK_OFFSET(0xCDC14A0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETALLEXPLICITTAGS_OFFSET UNITYSDK_OFFSET(0xCDC27F0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETALLSTATICTAGIDS_1_OFFSET UNITYSDK_OFFSET(0xCDC6360)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETALLSTATICTAGIDS_OFFSET UNITYSDK_OFFSET(0xCDC5520)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETDYNAMICTAGCOUNT_OFFSET UNITYSDK_OFFSET(0xCDC13E0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETDYNAMICTAGEXPLICITCOUNT_OFFSET UNITYSDK_OFFSET(0xCDC5460)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETTAGSMATCHING_OFFSET UNITYSDK_OFFSET(0xCDC4E50)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GET_ALLEXPLICITDYNAMICTAGSWITHCOUNT_OFFSET UNITYSDK_OFFSET(0xCDC1E10)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASALLEXACT_OFFSET UNITYSDK_OFFSET(0xCDC2330)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASALLSTATICTAGSEXACT_OFFSET UNITYSDK_OFFSET(0xCDC0BC0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASALLSTATICTAGS_OFFSET UNITYSDK_OFFSET(0xCDC3B30)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASALL_OFFSET UNITYSDK_OFFSET(0xCDC0E40)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASANYEXACT_OFFSET UNITYSDK_OFFSET(0xCDC1BB0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASANYSTATICTAGEXACT_OFFSET UNITYSDK_OFFSET(0xCDBFFE0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASANYSTATICTAG_OFFSET UNITYSDK_OFFSET(0xCDC1D50)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASANY_OFFSET UNITYSDK_OFFSET(0xCDC2A30)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASSTATICTAGEXACT_OFFSET UNITYSDK_OFFSET(0xCDC1E50)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASSTATICTAG_OFFSET UNITYSDK_OFFSET(0xCDC2BD0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASTAGEXACT_OFFSET UNITYSDK_OFFSET(0xCDC0C80)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASTAG_OFFSET UNITYSDK_OFFSET(0xCDC1050)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_LOGAUTHORITYWRITEDENIED_1_OFFSET UNITYSDK_OFFSET(0xCDC0400)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_LOGAUTHORITYWRITEDENIED_OFFSET UNITYSDK_OFFSET(0xCDC2EA0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xCDBFA80)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xCDC5D10)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ONBEHAVIORTAGCOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0xCDC4950)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ONINIT_OFFSET UNITYSDK_OFFSET(0xCDC37B0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ONRESET_OFFSET UNITYSDK_OFFSET(0xCDC1F10)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REGISTERONDYNAMICTAGSCHANGED_OFFSET UNITYSDK_OFFSET(0xCDC0AF0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REGISTERONTAGADDED_OFFSET UNITYSDK_OFFSET(0xCDC3D00)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REGISTERONTAGCOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0xCDC1310)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REGISTERONTAGREMOVED_OFFSET UNITYSDK_OFFSET(0xCDC6290)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REMOVEDYNAMICTAGCALLBACKSDEFFERED_OFFSET UNITYSDK_OFFSET(0xCDC5350)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REMOVEDYNAMICTAGSCALLBACKSDEFFERED_OFFSET UNITYSDK_OFFSET(0xCDC4D40)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REMOVEDYNAMICTAGS_OFFSET UNITYSDK_OFFSET(0xCDC2C90)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REMOVEDYNAMICTAG_OFFSET UNITYSDK_OFFSET(0xCDC3910)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REMOVESTATICTAG_OFFSET UNITYSDK_OFFSET(0xCDC5E60)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REPLACECONFIGSTATICTAGS_OFFSET UNITYSDK_OFFSET(0xCDC4680)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xCDC57D0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_TRIGGERDYNAMICTAGSCHANGEDCALLBACKS_OFFSET UNITYSDK_OFFSET(0xCDC0170)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_UNREGISTERALLCALLBACKS_OFFSET UNITYSDK_OFFSET(0xCDC2110)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_UNREGISTERONDYNAMICTAGSCHANGED_OFFSET UNITYSDK_OFFSET(0xCDC0D70)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_UNREGISTERONTAGADDED_OFFSET UNITYSDK_OFFSET(0xCDC3E80)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_UNREGISTERONTAGCOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0xCDC0220)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_UNREGISTERONTAGREMOVED_OFFSET UNITYSDK_OFFSET(0xCDC2720)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS__CTOR_OFFSET UNITYSDK_OFFSET(0xCDC65E0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCDC1A70)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xCDC1930)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xCDC3DE0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS___IFIXBASEPROXY_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xCDC3DD0)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xCDC1130)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xCDC0D60)
#define MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xCDC6130)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCGameplayTags_TypeDefinitionIndex = 16285;

	class LCGameplayTags : public ::miHoYo::HYG::Entities::LogicComponent
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTagCountContainer* _dynamicTags; // 0x58
		::miHoYo::HYG::GameplayTags::GameplayTagContainer* _staticTags; // 0x60
		::AF2008D5CF2D06C9* _onDynamicTagsChanged; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS__CTOR_OFFSET))(this);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Boolean HasAnyStaticTagExact(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASANYSTATICTAGEXACT_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void AddStaticTags(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ADDSTATICTAGS_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void TriggerDynamicTagsChangedCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_TRIGGERDYNAMICTAGSCHANGEDCALLBACKS_OFFSET))(this);
		}

		::System::Void UnregisterOnTagCountChanged(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* BA523A94840C5F3E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_UNREGISTERONTAGCOUNTCHANGED_OFFSET))(this, AF861BD530DB4C30, BA523A94840C5F3E);
		}

		::System::Boolean AddDynamicTagCallbacksDeffered(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ADDDYNAMICTAGCALLBACKSDEFFERED_OFFSET))(this, AF861BD530DB4C30, A9CD5192AC9B4AC0);
		}

		::System::Void ClearTags()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_CLEARTAGS_OFFSET))(this);
		}

		::System::Void RegisterOnDynamicTagsChanged(::System::Action* ECD9FCA9D25E4C76)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REGISTERONDYNAMICTAGSCHANGED_OFFSET))(this, ECD9FCA9D25E4C76);
		}

		::System::Boolean HasAllStaticTagsExact(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASALLSTATICTAGSEXACT_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Boolean HasTagExact(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASTAGEXACT_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void __iFixBaseProxy_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS___IFIXBASEPROXY_ONRESET_OFFSET))(this);
		}

		::System::Void UnregisterOnDynamicTagsChanged(::System::Action* ECD9FCA9D25E4C76)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_UNREGISTERONDYNAMICTAGSCHANGED_OFFSET))(this, ECD9FCA9D25E4C76);
		}

		::System::Boolean HasAll(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASALL_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		::System::Void ClearDynamicTags()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_CLEARDYNAMICTAGS_OFFSET))(this);
		}

		::System::Void RegisterOnTagCountChanged(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* BA523A94840C5F3E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REGISTERONTAGCOUNTCHANGED_OFFSET))(this, AF861BD530DB4C30, BA523A94840C5F3E);
		}

		::System::Int32 GetDynamicTagCount(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETDYNAMICTAGCOUNT_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetAllDynamicTagIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETALLDYNAMICTAGIDS_OFFSET))(this);
		}

		::System::Boolean AddDynamicTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ADDDYNAMICTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean HasAnyExact(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASANYEXACT_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Boolean CanAddDynamicTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_CANADDDYNAMICTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean HasAnyStaticTag(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASANYSTATICTAG_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagCountEnumerator get_AllExplicitDynamicTagsWithCount()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagCountEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GET_ALLEXPLICITDYNAMICTAGSWITHCOUNT_OFFSET))(this);
		}

		::System::Boolean HasStaticTagExact(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASSTATICTAGEXACT_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ONRESET_OFFSET))(this);
		}

		::System::Void ClearStaticTags()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_CLEARSTATICTAGS_OFFSET))(this);
		}

		::System::Void ClearExplicitTagCountCallbacksDeffered(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_CLEAREXPLICITTAGCOUNTCALLBACKSDEFFERED_OFFSET))(this, AF861BD530DB4C30, A9CD5192AC9B4AC0);
		}

		::System::Boolean HasAllExact(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASALLEXACT_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void ExecuteDeferredCallbacks(::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_EXECUTEDEFERREDCALLBACKS_OFFSET))(this, A9CD5192AC9B4AC0);
		}

		::System::Void UnregisterOnTagRemoved(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* AED99B822C17E11C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_UNREGISTERONTAGREMOVED_OFFSET))(this, AF861BD530DB4C30, AED99B822C17E11C);
		}

		::System::Int32 GetAllExplicitTags(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTagCount>* F846B53F2831829D)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTagCount>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETALLEXPLICITTAGS_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean HasAny(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASANY_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void ClearExplicitTagCount(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_CLEAREXPLICITTAGCOUNT_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean HasStaticTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASSTATICTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void RemoveDynamicTags(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REMOVEDYNAMICTAGS_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void UnregisterAllCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_UNREGISTERALLCALLBACKS_OFFSET))(this);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void AddStaticTags_1(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ADDSTATICTAGS_1_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ONINIT_OFFSET))(this);
		}

		::System::Boolean CanAddStaticTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_CANADDSTATICTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean RemoveDynamicTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REMOVEDYNAMICTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean HasAllStaticTags(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASALLSTATICTAGS_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void AddDynamicTagsCallbacksDeffered(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ADDDYNAMICTAGSCALLBACKSDEFFERED_OFFSET))(this, ECBE07B088EA8FC7, A9CD5192AC9B4AC0);
		}

		::System::Void LogAuthorityWriteDenied(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_LOGAUTHORITYWRITEDENIED_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void RegisterOnTagAdded(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* F8A5877D9BB4D6DA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REGISTERONTAGADDED_OFFSET))(this, AF861BD530DB4C30, F8A5877D9BB4D6DA);
		}

		::System::Void __iFixBaseProxy_OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS___IFIXBASEPROXY_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void UnregisterOnTagAdded(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* F8A5877D9BB4D6DA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_UNREGISTERONTAGADDED_OFFSET))(this, AF861BD530DB4C30, F8A5877D9BB4D6DA);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void ReplaceConfigStaticTags(::System::UInt32 A76243024B6482B5, ::System::UInt32 A24EA94EDBD5B70F)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REPLACECONFIGSTATICTAGS_OFFSET))(this, A76243024B6482B5, A24EA94EDBD5B70F);
		}

		::System::Void OnBehaviorTagCountChanged(::miHoYo::HYG::GameplayTags::GameplayTag F79CE656C20F95B7, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A, ::System::Int32 E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ONBEHAVIORTAGCOUNTCHANGED_OFFSET))(this, F79CE656C20F95B7, F929F60CABDB416A, E31D7B77C2E4D63C);
		}

		::System::Void RemoveDynamicTagsCallbacksDeffered(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REMOVEDYNAMICTAGSCALLBACKSDEFFERED_OFFSET))(this, ECBE07B088EA8FC7, A9CD5192AC9B4AC0);
		}

		::System::Void GetTagsMatching(::miHoYo::HYG::GameplayTags::GameplayTag FE8E132143A1172C, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETTAGSMATCHING_OFFSET))(this, FE8E132143A1172C, F846B53F2831829D);
		}

		::System::Boolean RemoveDynamicTagCallbacksDeffered(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REMOVEDYNAMICTAGCALLBACKSDEFFERED_OFFSET))(this, AF861BD530DB4C30, A9CD5192AC9B4AC0);
		}

		::System::Int32 GetDynamicTagExplicitCount(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETDYNAMICTAGEXPLICITCOUNT_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetAllStaticTagIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETALLSTATICTAGIDS_OFFSET))(this);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void GetAllDynamicTagIds_1(::System::Collections::Generic::List_1<::System::UInt32>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETALLDYNAMICTAGIDS_1_OFFSET))(this, BB05D173188559F3);
		}

		::System::Void OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Boolean RemoveStaticTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REMOVESTATICTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void AddDynamicTags(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ADDDYNAMICTAGS_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean AddStaticTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_ADDSTATICTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void RegisterOnTagRemoved(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* AED99B822C17E11C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_REGISTERONTAGREMOVED_OFFSET))(this, AF861BD530DB4C30, AED99B822C17E11C);
		}

		::System::Boolean HasTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_HASTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void LogAuthorityWriteDenied_1(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_LOGAUTHORITYWRITEDENIED_1_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void GetAllStaticTagIds_1(::System::Collections::Generic::List_1<::System::UInt32>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGAMEPLAYTAGS_GETALLSTATICTAGIDS_1_OFFSET))(this, BB05D173188559F3);
		}
	};
}
