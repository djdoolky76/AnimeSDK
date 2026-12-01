#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELJKFCIKKHO.h"
#include "unitysdk/HEDIFJJLGBE.h"

class AGCCPMKMHLA;
class HJHDHIOGGAI;
namespace MoleMole::Config { class ZenkovEvacuationSystemTrait; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_FLUSHPENDINGEVACUATIONTIPS_OFFSET UNITYSDK_OFFSET(0x12DDCBC0)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_GETEVACUATIONTIPSID_OFFSET UNITYSDK_OFFSET(0x12DDCD50)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_HANDLESETEVACUATIONDATA_OFFSET UNITYSDK_OFFSET(0x12DDAD40)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_NOTIFYEVACUATIONCANCELONENTERBATTLE_OFFSET UNITYSDK_OFFSET(0x12DDC7B0)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_NOTIFYSETEVACUATIONDATA_OFFSET UNITYSDK_OFFSET(0x12DDB800)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x12DDA9A0)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x12DDB440)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_ONEARNINGSREACHEDMINEXFIL_OFFSET UNITYSDK_OFFSET(0x12DDB680)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_ONEVACUATIONDATAUPDATED_OFFSET UNITYSDK_OFFSET(0x12DDBB20)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_ONEVACUATIONSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x12DDBA90)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x12DDC5E0)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_PROCESSEVACUATIONTIPS_OFFSET UNITYSDK_OFFSET(0x12DDBBE0)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x12DDC140)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_SENDEVACUATIONCANCELEVENT_OFFSET UNITYSDK_OFFSET(0x12DDB910)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_SHOWEVACUATIONCOUNTDOWNTIPS_OFFSET UNITYSDK_OFFSET(0x12DDCE00)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x12DDC400)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x12DDD080)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x12DDCF50)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM__HANDLESETEVACUATIONDATA_B__8_0_OFFSET UNITYSDK_OFFSET(0x12DDD0F0)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x12DDD100)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x12DDD190)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x12DDD220)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x12DDD2B0)
#define MOLEMOLE_ZENKOVQUESTSUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x12DDD340)

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovQuestSubSystem_TypeDefinitionIndex = 68636;

	class ZenkovQuestSubSystem
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_s_pendingBeforeSubsystem()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ZenkovQuestSubSystem_TypeDefinitionIndex)->GetStaticField(0x51320);
		}
		::System::Collections::Generic::List_1<::AGCCPMKMHLA*>* _pendingEvacuationTips; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* _floorSuitDic; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnEarningsReachedMinExfil(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_ONEARNINGSREACHEDMINEXFIL_OFFSET))(this, args);
		}

		static ::System::Void NotifySetEvacuationData(::AGCCPMKMHLA* evacuationData, ::System::Boolean isUpdate)
		{
			return ((::System::Void(*)(::AGCCPMKMHLA*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_NOTIFYSETEVACUATIONDATA_OFFSET))(evacuationData, isUpdate);
		}

		::System::Void HandleSetEvacuationData(::AGCCPMKMHLA* evacuationData, ::System::Boolean isUpdate)
		{
			return ((::System::Void(*)(::PVOID, ::AGCCPMKMHLA*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_HANDLESETEVACUATIONDATA_OFFSET))(this, evacuationData, isUpdate);
		}

		::System::Void OnEvacuationDataUpdated(::AGCCPMKMHLA* evacuationData)
		{
			return ((::System::Void(*)(::PVOID, ::AGCCPMKMHLA*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_ONEVACUATIONDATAUPDATED_OFFSET))(this, evacuationData);
		}

		::System::Void OnEvacuationStateChange(::AGCCPMKMHLA* state)
		{
			return ((::System::Void(*)(::PVOID, ::AGCCPMKMHLA*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_ONEVACUATIONSTATECHANGE_OFFSET))(this, state);
		}

		::System::Void RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void OnEventFromAnyone(::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_ONEVENTFROMANYONE_OFFSET))(this, evt);
		}

		::System::Void NotifyEvacuationCancelOnEnterBattle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_NOTIFYEVACUATIONCANCELONENTERBATTLE_OFFSET))(this);
		}

		::System::Void SendEvacuationCancelEvent(::AGCCPMKMHLA* evacuationData, ::HEDIFJJLGBE cancelType)
		{
			return ((::System::Void(*)(::PVOID, ::AGCCPMKMHLA*, ::HEDIFJJLGBE))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_SENDEVACUATIONCANCELEVENT_OFFSET))(this, evacuationData, cancelType);
		}

		::System::Void FlushPendingEvacuationTips()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_FLUSHPENDINGEVACUATIONTIPS_OFFSET))(this);
		}

		::System::Void ProcessEvacuationTips(::AGCCPMKMHLA* evacuationData)
		{
			return ((::System::Void(*)(::PVOID, ::AGCCPMKMHLA*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_PROCESSEVACUATIONTIPS_OFFSET))(this, evacuationData);
		}

		static ::System::Int32 GetEvacuationTipsId(::MoleMole::Config::ZenkovEvacuationSystemTrait* trait, ::ELJKFCIKKHO state)
		{
			return ((::System::Int32(*)(::MoleMole::Config::ZenkovEvacuationSystemTrait*, ::ELJKFCIKKHO))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_GETEVACUATIONTIPSID_OFFSET))(trait, state);
		}

		::System::Void ShowEvacuationCountdownTips(::System::Int32 tipsId, ::System::String* showName, ::AGCCPMKMHLA* evacuationData)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::AGCCPMKMHLA*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM_SHOWEVACUATIONCOUNTDOWNTIPS_OFFSET))(this, tipsId, showName, evacuationData);
		}

		::System::Void _HandleSetEvacuationData_b__8_0(::System::Collections::Generic::List_1<::System::UInt32>* list, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* suitDic)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM__HANDLESETEVACUATIONDATA_B__8_0_OFFSET))(this, list, suitDic);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnEventFromAnyone(::HJHDHIOGGAI* P0)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET))(this, P0);
		}

		::System::Void __base_RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void __base_UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVQUESTSUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}
	};
}
