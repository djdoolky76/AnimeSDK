#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTagCountContainerDefferedCallback.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTagCountContainer_TagCountEnumerator.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTagCountContainer_TagEventMapEnumerator.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { class HEventBase; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2, typename T3> class HEvent_3; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_ADDTAGCALLBACKSDEFFERED_1_OFFSET UNITYSDK_OFFSET(0xC95EFF0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_ADDTAGCALLBACKSDEFFERED_OFFSET UNITYSDK_OFFSET(0xC959DA0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_ADDTAGSCALLBACKSDEFFERED_OFFSET UNITYSDK_OFFSET(0xC95C800)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_ADDTAGS_OFFSET UNITYSDK_OFFSET(0xC95EE30)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_ADDTAG_OFFSET UNITYSDK_OFFSET(0xC95FFD0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_ADDTOCONTAINER_OFFSET UNITYSDK_OFFSET(0xC95A860)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_APPENDADDDEFFEREDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC95A940)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_APPENDCOUNTCHANGEDEFFEREDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC95A780)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_APPENDREMOVEDEFFEREDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC95CF00)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_CANADDTAG_OFFSET UNITYSDK_OFFSET(0xC95ECC0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_CLEAREXPLICITTAGCOUNTCALLBACKDEFFERED_OFFSET UNITYSDK_OFFSET(0xC95B990)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_CLEAREXPLICITTAGCOUNT_OFFSET UNITYSDK_OFFSET(0xC95B890)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_CLEAR_OFFSET UNITYSDK_OFFSET(0xC95F280)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xC95F0B0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_EXECUTEDEFFEREDCALLBACKS_OFFSET UNITYSDK_OFFSET(0xC95AC90)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GENDELTA_OFFSET UNITYSDK_OFFSET(0xC95C110)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GETEXPLICITTAGCOUNT_OFFSET UNITYSDK_OFFSET(0xC95DF30)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GETONTAGADDEDHANDLERCOUNT_OFFSET UNITYSDK_OFFSET(0xC959AD0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GETONTAGCOUNTCHANGEDHANDLERCOUNT_OFFSET UNITYSDK_OFFSET(0xC95CFE0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GETONTAGREMOVEDHANDLERCOUNT_OFFSET UNITYSDK_OFFSET(0xC95CA70)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GETTAGCOUNT_OFFSET UNITYSDK_OFFSET(0xC95E2C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GET_ALLEXPLICITTAGSWITHCOUNT_OFFSET UNITYSDK_OFFSET(0xC95EE00)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GET_ALLTAGSWITHCOUNT_OFFSET UNITYSDK_OFFSET(0xC95CC50)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GET_ALLTAGSWITHONADDEDHANDLER_OFFSET UNITYSDK_OFFSET(0xC95CDC0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GET_ALLTAGSWITHONCOUNTCHANGEDHANDLER_OFFSET UNITYSDK_OFFSET(0xC95DEB0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GET_ALLTAGSWITHONREMOVEDHANDLER_OFFSET UNITYSDK_OFFSET(0xC95CCD0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GET_EXPLICITTAGCOUNT_OFFSET UNITYSDK_OFFSET(0xC95FFB0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GET_SHOULDBROADCAST_OFFSET UNITYSDK_OFFSET(0xC95C7F0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_HASALLEXACT_OFFSET UNITYSDK_OFFSET(0xC95CE40)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_HASALL_OFFSET UNITYSDK_OFFSET(0xC95F500)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_HASANYEXACT_OFFSET UNITYSDK_OFFSET(0xC95FC70)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_HASANY_OFFSET UNITYSDK_OFFSET(0xC95E200)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_HASTAGEXACT_OFFSET UNITYSDK_OFFSET(0xC95EF30)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_HASTAG_OFFSET UNITYSDK_OFFSET(0xC959A10)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xC95F790)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_ONREPLICATED_OFFSET UNITYSDK_OFFSET(0xC95E3C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REBUILD_OFFSET UNITYSDK_OFFSET(0xC95FF00)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REGISTERONTAGADDED_OFFSET UNITYSDK_OFFSET(0xC95FD30)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REGISTERONTAGCOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0xC95C450)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REGISTERONTAGREMOVED_OFFSET UNITYSDK_OFFSET(0xC95FAA0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REMOVEFROMCONTAINER_OFFSET UNITYSDK_OFFSET(0xC95C710)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REMOVETAGCALLBACKSDEFFERED_1_OFFSET UNITYSDK_OFFSET(0xC95ABD0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REMOVETAGCALLBACKSDEFFERED_OFFSET UNITYSDK_OFFSET(0xC95D430)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REMOVETAGSCALLBACKSDEFFERED_OFFSET UNITYSDK_OFFSET(0xC95D1C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REMOVETAGS_OFFSET UNITYSDK_OFFSET(0xC95F400)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REMOVETAG_OFFSET UNITYSDK_OFFSET(0xC95AA20)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xC95EBE0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_SET_SHOULDBROADCAST_OFFSET UNITYSDK_OFFSET(0xC95FA90)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TRYGETADDEVENT_OFFSET UNITYSDK_OFFSET(0xC959CB0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TRYGETCOUNTCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xC95C620)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TRYGETREMOVEEVENT_OFFSET UNITYSDK_OFFSET(0xC95C020)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_UNREGISTERONTAGADDED_OFFSET UNITYSDK_OFFSET(0xC95B6C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_UNREGISTERONTAGCOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0xC95F5C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_UNREGISTERONTAGREMOVED_OFFSET UNITYSDK_OFFSET(0xC95E030)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER__CCTOR_OFFSET UNITYSDK_OFFSET(0xC95EBC0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0xC95BF60)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0xC95E8B0)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagCountContainer_TypeDefinitionIndex = 14991;

	class GameplayTagCountContainer : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameplayTagCountContainer_TypeDefinitionIndex)->GetStaticField(0x8CB8, 1);
		}
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Events::HEventBase*>* _onTagRemoved; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTagContainer* _container; // 0x18
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Events::HEventBase*>* _onTagAdded; // 0x20
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Events::HEventBase*>* _onTagCountChanged; // 0x28
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* _tagCountMap; // 0x30
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* _explicitTagCountMap; // 0x38
		::System::Boolean _ShouldBroadcast_k__BackingField; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER__CCTOR_OFFSET))();
		}

		::System::Boolean HasTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_HASTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Int32 GetOnTagAddedHandlerCount(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GETONTAGADDEDHANDLERCOUNT_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean AddTagCallbacksDeffered(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0, ::System::Boolean AFE7AD1F11BF67A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_ADDTAGCALLBACKSDEFFERED_OFFSET))(this, AF861BD530DB4C30, A9CD5192AC9B4AC0, AFE7AD1F11BF67A3);
		}

		::System::Boolean RemoveTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REMOVETAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void UnregisterOnTagAdded(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* F8A5877D9BB4D6DA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_UNREGISTERONTAGADDED_OFFSET))(this, AF861BD530DB4C30, F8A5877D9BB4D6DA);
		}

		::System::Void ClearExplicitTagCount(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_CLEAREXPLICITTAGCOUNT_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean TryGetRemoveEvent(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Events::HEvent_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*& E0AE31CDB5AC59D6, ::System::Boolean FD9FFEC1AB7EAE89)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Events::HEvent_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TRYGETREMOVEEVENT_OFFSET))(this, AF861BD530DB4C30, E0AE31CDB5AC59D6, FD9FFEC1AB7EAE89);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void RegisterOnTagCountChanged(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* BA523A94840C5F3E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REGISTERONTAGCOUNTCHANGED_OFFSET))(this, AF861BD530DB4C30, BA523A94840C5F3E);
		}

		::System::Boolean RemoveFromContainer(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean AEAAF0240CC599CD)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REMOVEFROMCONTAINER_OFFSET))(this, AF861BD530DB4C30, AEAAF0240CC599CD);
		}

		::System::Boolean get_ShouldBroadcast()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GET_SHOULDBROADCAST_OFFSET))(this);
		}

		::System::Void AddTagsCallbacksDeffered(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_ADDTAGSCALLBACKSDEFFERED_OFFSET))(this, ECBE07B088EA8FC7, A9CD5192AC9B4AC0);
		}

		::System::Int32 GetOnTagRemovedHandlerCount(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GETONTAGREMOVEDHANDLERCOUNT_OFFSET))(this, AF861BD530DB4C30);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagCountEnumerator get_AllTagsWithCount()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagCountEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GET_ALLTAGSWITHCOUNT_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagEventMapEnumerator get_AllTagsWithOnRemovedHandler()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagEventMapEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GET_ALLTAGSWITHONREMOVEDHANDLER_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagEventMapEnumerator get_AllTagsWithOnAddedHandler()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagEventMapEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GET_ALLTAGSWITHONADDEDHANDLER_OFFSET))(this);
		}

		::System::Boolean AddToContainer(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean AEAAF0240CC599CD)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_ADDTOCONTAINER_OFFSET))(this, AF861BD530DB4C30, AEAAF0240CC599CD);
		}

		::System::Boolean HasAllExact(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_HASALLEXACT_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void ClearExplicitTagCountCallbackDeffered(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_CLEAREXPLICITTAGCOUNTCALLBACKDEFFERED_OFFSET))(this, AF861BD530DB4C30, A9CD5192AC9B4AC0);
		}

		::System::Int32 GetOnTagCountChangedHandlerCount(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GETONTAGCOUNTCHANGEDHANDLERCOUNT_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void RemoveTagsCallbacksDeffered(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REMOVETAGSCALLBACKSDEFFERED_OFFSET))(this, ECBE07B088EA8FC7, A9CD5192AC9B4AC0);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagEventMapEnumerator get_AllTagsWithOnCountChangedHandler()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagEventMapEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GET_ALLTAGSWITHONCOUNTCHANGEDHANDLER_OFFSET))(this);
		}

		::System::Int32 GetExplicitTagCount(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GETEXPLICITTAGCOUNT_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void UnregisterOnTagRemoved(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* AED99B822C17E11C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_UNREGISTERONTAGREMOVED_OFFSET))(this, AF861BD530DB4C30, AED99B822C17E11C);
		}

		::System::Boolean HasAny(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_HASANY_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Int32 GetTagCount(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GETTAGCOUNT_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void OnReplicated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_ONREPLICATED_OFFSET))(this);
		}

		::System::Boolean TryGetAddEvent(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Events::HEvent_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*& E0AE31CDB5AC59D6, ::System::Boolean FD9FFEC1AB7EAE89)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Events::HEvent_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TRYGETADDEVENT_OFFSET))(this, AF861BD530DB4C30, E0AE31CDB5AC59D6, FD9FFEC1AB7EAE89);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER___INITREPSERIALIZER_OFFSET))();
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean CanAddTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_CANADDTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagCountEnumerator get_AllExplicitTagsWithCount()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagCountContainer_TagCountEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GET_ALLEXPLICITTAGSWITHCOUNT_OFFSET))(this);
		}

		::System::Boolean RemoveTagCallbacksDeffered(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0, ::System::Boolean AFE7AD1F11BF67A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REMOVETAGCALLBACKSDEFFERED_OFFSET))(this, AF861BD530DB4C30, A9CD5192AC9B4AC0, AFE7AD1F11BF67A3);
		}

		::System::Void AddTags(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_ADDTAGS_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Boolean TryGetCountChangeEvent(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Events::HEvent_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*& E0AE31CDB5AC59D6, ::System::Boolean FD9FFEC1AB7EAE89)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Events::HEvent_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_TRYGETCOUNTCHANGEEVENT_OFFSET))(this, AF861BD530DB4C30, E0AE31CDB5AC59D6, FD9FFEC1AB7EAE89);
		}

		::System::Boolean HasTagExact(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_HASTAGEXACT_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean AddTagCallbacksDeffered_1(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_ADDTAGCALLBACKSDEFFERED_1_OFFSET))(this, AF861BD530DB4C30, A9CD5192AC9B4AC0);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_CLEAR_OFFSET))(this);
		}

		::System::Void RemoveTags(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REMOVETAGS_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Boolean HasAll(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_HASALL_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Boolean RemoveTagCallbacksDeffered_1(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REMOVETAGCALLBACKSDEFFERED_1_OFFSET))(this, AF861BD530DB4C30, A9CD5192AC9B4AC0);
		}

		static ::System::Void AppendCountChangeDefferedCallback(::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& B29A3AC8C897E690, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A, ::System::Int32 FD1EFCC6EE6E7DA1)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_APPENDCOUNTCHANGEDEFFEREDCALLBACK_OFFSET))(B29A3AC8C897E690, AF861BD530DB4C30, F929F60CABDB416A, FD1EFCC6EE6E7DA1);
		}

		static ::System::Void AppendRemoveDefferedCallback(::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& B29A3AC8C897E690, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_APPENDREMOVEDEFFEREDCALLBACK_OFFSET))(B29A3AC8C897E690, AF861BD530DB4C30, F929F60CABDB416A);
		}

		::System::Void UnregisterOnTagCountChanged(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* BA523A94840C5F3E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_UNREGISTERONTAGCOUNTCHANGED_OFFSET))(this, AF861BD530DB4C30, BA523A94840C5F3E);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void set_ShouldBroadcast(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_SET_SHOULDBROADCAST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RegisterOnTagRemoved(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* AED99B822C17E11C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REGISTERONTAGREMOVED_OFFSET))(this, AF861BD530DB4C30, AED99B822C17E11C);
		}

		::System::Boolean HasAnyExact(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_HASANYEXACT_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Void ExecuteDefferedCallbacks(::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& A9CD5192AC9B4AC0)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_EXECUTEDEFFEREDCALLBACKS_OFFSET))(this, A9CD5192AC9B4AC0);
		}

		::System::Void RegisterOnTagAdded(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* F8A5877D9BB4D6DA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REGISTERONTAGADDED_OFFSET))(this, AF861BD530DB4C30, F8A5877D9BB4D6DA);
		}

		::System::Void Rebuild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_REBUILD_OFFSET))(this);
		}

		::System::Int32 get_ExplicitTagCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_GET_EXPLICITTAGCOUNT_OFFSET))(this);
		}

		::System::Boolean AddTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_ADDTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		static ::System::Void AppendAddDefferedCallback(::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>& B29A3AC8C897E690, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeList_1<::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallback>&, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINER_APPENDADDDEFFEREDCALLBACK_OFFSET))(B29A3AC8C897E690, AF861BD530DB4C30, F929F60CABDB416A);
		}
	};
}
