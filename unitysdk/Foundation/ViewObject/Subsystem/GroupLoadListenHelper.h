#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/Subsystem/GroupLoadListenEntry.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/NPJBJDGNDLA.h"
#include "unitysdk/System/Object.h"

class EALCKMGIEEH;
class GJGLGIGLOMC;
template <typename T1, typename T2> class DBDHGLDHFOD_2;

#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_CLEAR_OFFSET UNITYSDK_OFFSET(0x13B77C30)
#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_CONTAINSLISTENER_OFFSET UNITYSDK_OFFSET(0x13B77120)
#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_GET_INS_OFFSET UNITYSDK_OFFSET(0x13B76700)
#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_ISGROUPCONFIGEXIST_OFFSET UNITYSDK_OFFSET(0x13B76B30)
#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_NOTIFYGROUPLOADFINISH_OFFSET UNITYSDK_OFFSET(0x13B776F0)
#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_NOTIFYGROUPUNLOADFINISH_OFFSET UNITYSDK_OFFSET(0x13B77BD0)
#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_NOTIFYLISTENERGROUPREADY_OFFSET UNITYSDK_OFFSET(0x13B771C0)
#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_NOTIFY_OFFSET UNITYSDK_OFFSET(0x13B77750)
#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_REGISTER_OFFSET UNITYSDK_OFFSET(0x13B76800)
#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_REMOVELISTENER_OFFSET UNITYSDK_OFFSET(0x13B76CD0)
#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_SEND_OFFSET UNITYSDK_OFFSET(0x13B76C50)
#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x13B77D90)

namespace Foundation::ViewObject::Subsystem
{
	inline static constexpr unsigned int GroupLoadListenHelper_TypeDefinitionIndex = 87531;

	class GroupLoadListenHelper : public ::System::Object
	{
	public:
		::DBDHGLDHFOD_2<::Foundation::ViewObject::ViewObjectHandle, ::Foundation::ViewObject::Subsystem::GroupLoadListenEntry>* _entriesByListener; // 0x10
		::DBDHGLDHFOD_2<::System::UInt32, ::Foundation::ViewObject::Subsystem::GroupLoadListenEntry>* _entriesByGroup; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER__CTOR_OFFSET))(this);
		}

		static ::Foundation::ViewObject::Subsystem::GroupLoadListenHelper* get_Ins()
		{
			return ((::Foundation::ViewObject::Subsystem::GroupLoadListenHelper*(*)())((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_GET_INS_OFFSET))();
		}

		::System::Void Register(::EALCKMGIEEH* listener, ::GJGLGIGLOMC* script, ::System::Int32 graphId, ::System::Int32 nodeId, ::System::UInt32 targetGroupId, ::NPJBJDGNDLA remoteEvent)
		{
			return ((::System::Void(*)(::PVOID, ::EALCKMGIEEH*, ::GJGLGIGLOMC*, ::System::Int32, ::System::Int32, ::System::UInt32, ::NPJBJDGNDLA))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_REGISTER_OFFSET))(this, listener, script, graphId, nodeId, targetGroupId, remoteEvent);
		}

		::System::Void RemoveListener(::EALCKMGIEEH* listener)
		{
			return ((::System::Void(*)(::PVOID, ::EALCKMGIEEH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_REMOVELISTENER_OFFSET))(this, listener);
		}

		::System::Boolean ContainsListener(::EALCKMGIEEH* listener)
		{
			return ((::System::Boolean(*)(::PVOID, ::EALCKMGIEEH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_CONTAINSLISTENER_OFFSET))(this, listener);
		}

		::System::Void NotifyListenerGroupReady(::EALCKMGIEEH* listener)
		{
			return ((::System::Void(*)(::PVOID, ::EALCKMGIEEH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_NOTIFYLISTENERGROUPREADY_OFFSET))(this, listener);
		}

		::System::Void NotifyGroupLoadFinish(::System::UInt32 groupId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_NOTIFYGROUPLOADFINISH_OFFSET))(this, groupId);
		}

		::System::Void NotifyGroupUnloadFinish(::System::UInt32 groupId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_NOTIFYGROUPUNLOADFINISH_OFFSET))(this, groupId);
		}

		::System::Void Notify(::System::UInt32 groupId, ::NPJBJDGNDLA graphEvent)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::NPJBJDGNDLA))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_NOTIFY_OFFSET))(this, groupId, graphEvent);
		}

		static ::System::Void Send(::EALCKMGIEEH* listener, ::Foundation::ViewObject::Subsystem::GroupLoadListenEntry& entry)
		{
			return ((::System::Void(*)(::EALCKMGIEEH*, ::Foundation::ViewObject::Subsystem::GroupLoadListenEntry&))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_SEND_OFFSET))(listener, entry);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_CLEAR_OFFSET))(this);
		}

		static ::System::Boolean IsGroupConfigExist(::System::UInt32 groupId)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENHELPER_ISGROUPCONFIGEXIST_OFFSET))(groupId);
		}
	};
}
