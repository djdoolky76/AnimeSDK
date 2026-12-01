#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBJABCDAGCM.h"

class KCBOAKJDFLI;
class LCJDBAOBBDG;
class OAIPMALDHAK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_ALLOCATEMISSIONID_OFFSET UNITYSDK_OFFSET(0x16E5FE00)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_CLEARINTERNAL_OFFSET UNITYSDK_OFFSET(0x16E60780)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x16E60730)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_CONTAINS_OFFSET UNITYSDK_OFFSET(0x16E609E0)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_FINDMISSIONINDEX_OFFSET UNITYSDK_OFFSET(0x16E60290)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_FINDORCREATE_OFFSET UNITYSDK_OFFSET(0x16E5F6F0)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_GETVISIBLEMISSIONS_OFFSET UNITYSDK_OFFSET(0x16E60B90)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x16E5F6D0)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_HASVISIBLEMISSION_OFFSET UNITYSDK_OFFSET(0x16E60A40)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_HIDE_OFFSET UNITYSDK_OFFSET(0x16E60430)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_ISREGISTEREDDATA_OFFSET UNITYSDK_OFFSET(0x16E5FD80)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0x16E606B0)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_NOTIFYCHANGED_OFFSET UNITYSDK_OFFSET(0x16E5FEA0)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_NOTIFYDATACHANGED_OFFSET UNITYSDK_OFFSET(0x16E60D20)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16E60DE0)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_REGISTERCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x16E5F810)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_REGISTER_OFFSET UNITYSDK_OFFSET(0x16E5FAA0)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_SETPRIORITY_OFFSET UNITYSDK_OFFSET(0x16E60530)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0x16E60390)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_SHOW_OFFSET UNITYSDK_OFFSET(0x16E60340)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_TRYGET_OFFSET UNITYSDK_OFFSET(0x16E60480)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_UNREGISTERCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x16E5F8D0)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x16E60110)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x16E60E80)
#define MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16E60FB0)

namespace MoleMole
{
	inline static constexpr unsigned int GameplayMissionTipSubsystem_TypeDefinitionIndex = 83849;

	class GameplayMissionTipSubsystem
	{
	public:
		::System::Collections::Generic::List_1<::KCBOAKJDFLI*>* _clearCache; // 0x10
		::System::Collections::Generic::List_1<::LCJDBAOBBDG*>* _changedCallbacks; // 0x18
		::System::Collections::Generic::List_1<::KCBOAKJDFLI*>* _missions; // 0x20
		::System::Boolean _hasPendingCallbackRemoval; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 _notifyDepth; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_GET_COUNT_OFFSET))(this);
		}

		static ::MoleMole::GameplayMissionTipSubsystem* FindOrCreate(::OAIPMALDHAK* game)
		{
			return ((::MoleMole::GameplayMissionTipSubsystem*(*)(::OAIPMALDHAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_FINDORCREATE_OFFSET))(game);
		}

		::System::Void RegisterChangedCallback(::LCJDBAOBBDG* callback)
		{
			return ((::System::Void(*)(::PVOID, ::LCJDBAOBBDG*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_REGISTERCHANGEDCALLBACK_OFFSET))(this, callback);
		}

		::System::Void UnregisterChangedCallback(::LCJDBAOBBDG* callback)
		{
			return ((::System::Void(*)(::PVOID, ::LCJDBAOBBDG*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_UNREGISTERCHANGEDCALLBACK_OFFSET))(this, callback);
		}

		::System::Boolean Register(::KCBOAKJDFLI* data)
		{
			return ((::System::Boolean(*)(::PVOID, ::KCBOAKJDFLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_REGISTER_OFFSET))(this, data);
		}

		::System::Boolean Unregister(::System::UInt32 missionId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_UNREGISTER_OFFSET))(this, missionId);
		}

		::System::Boolean Show(::System::UInt32 missionId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_SHOW_OFFSET))(this, missionId);
		}

		::System::Boolean Hide(::System::UInt32 missionId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_HIDE_OFFSET))(this, missionId);
		}

		::System::Boolean SetVisible(::System::UInt32 missionId, ::System::Boolean visible)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_SETVISIBLE_OFFSET))(this, missionId, visible);
		}

		::System::Boolean SetPriority(::System::UInt32 missionId, ::System::Int32 priority, ::System::Int32 order)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_SETPRIORITY_OFFSET))(this, missionId, priority, order);
		}

		::System::Boolean MarkDirty(::System::UInt32 missionId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_MARKDIRTY_OFFSET))(this, missionId);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_CLEAR_OFFSET))(this);
		}

		::System::Boolean Contains(::System::UInt32 missionId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_CONTAINS_OFFSET))(this, missionId);
		}

		::System::Boolean TryGet(::System::UInt32 missionId, ::KCBOAKJDFLI*& data)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::KCBOAKJDFLI*&))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_TRYGET_OFFSET))(this, missionId, data);
		}

		::System::Boolean HasVisibleMission()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_HASVISIBLEMISSION_OFFSET))(this);
		}

		::System::Void GetVisibleMissions(::System::Collections::Generic::List_1<::KCBOAKJDFLI*>* result)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KCBOAKJDFLI*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_GETVISIBLEMISSIONS_OFFSET))(this, result);
		}

		::System::Boolean IsRegisteredData(::KCBOAKJDFLI* data)
		{
			return ((::System::Boolean(*)(::PVOID, ::KCBOAKJDFLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_ISREGISTEREDDATA_OFFSET))(this, data);
		}

		::System::Void NotifyDataChanged(::KCBOAKJDFLI* data)
		{
			return ((::System::Void(*)(::PVOID, ::KCBOAKJDFLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_NOTIFYDATACHANGED_OFFSET))(this, data);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Int32 FindMissionIndex(::System::UInt32 missionId)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_FINDMISSIONINDEX_OFFSET))(this, missionId);
		}

		::System::UInt32 AllocateMissionId(::KCBOAKJDFLI* data)
		{
			return ((::System::UInt32(*)(::PVOID, ::KCBOAKJDFLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_ALLOCATEMISSIONID_OFFSET))(this, data);
		}

		::System::Void NotifyChanged(::OBJABCDAGCM changeType, ::KCBOAKJDFLI* data)
		{
			return ((::System::Void(*)(::PVOID, ::OBJABCDAGCM, ::KCBOAKJDFLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_NOTIFYCHANGED_OFFSET))(this, changeType, data);
		}

		::System::Void ClearInternal(::System::Boolean notify)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM_CLEARINTERNAL_OFFSET))(this, notify);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYMISSIONTIPSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}
	};
}
