#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace UnityEngine { class RemoteSettings_UpdatedEventHandler; }

#define UNITYENGINE_REMOTESETTINGS_REMOTESETTINGSBEFOREFETCHFROMSERVER_OFFSET UNITYSDK_OFFSET(0x1533F2A0)
#define UNITYENGINE_REMOTESETTINGS_REMOTESETTINGSUPDATECOMPLETED_OFFSET UNITYSDK_OFFSET(0x1533F2E0)
#define UNITYENGINE_REMOTESETTINGS_REMOTESETTINGSUPDATED_OFFSET UNITYSDK_OFFSET(0x1533F2C0)

namespace UnityEngine
{
	inline static constexpr unsigned int RemoteSettings_TypeDefinitionIndex = 61582;

	class RemoteSettings : public ::System::Object
	{
	public:
		static ::UnityEngine::RemoteSettings_UpdatedEventHandler** StaticGet_Updated()
		{
			return (::UnityEngine::RemoteSettings_UpdatedEventHandler**)Il2CppClass::FromTypeDefinitionIndex(RemoteSettings_TypeDefinitionIndex)->GetStaticField(0x2BC78, 2);
		}
		static ::System::Action** StaticGet_BeforeFetchFromServer()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(RemoteSettings_TypeDefinitionIndex)->GetStaticField(0x2BC80, 2);
		}
		static ::System::Action_3<::System::Boolean, ::System::Boolean, ::System::Int32>** StaticGet_Completed()
		{
			return (::System::Action_3<::System::Boolean, ::System::Boolean, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(RemoteSettings_TypeDefinitionIndex)->GetStaticField(0x2BC88, 2);
		}

		static ::System::Void RemoteSettingsBeforeFetchFromServer()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_REMOTESETTINGS_REMOTESETTINGSBEFOREFETCHFROMSERVER_OFFSET))();
		}

		static ::System::Void RemoteSettingsUpdated(::System::Boolean E677BE586964725E)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_REMOTESETTINGS_REMOTESETTINGSUPDATED_OFFSET))(E677BE586964725E);
		}

		static ::System::Void RemoteSettingsUpdateCompleted(::System::Boolean E677BE586964725E, ::System::Boolean ACBB5C3F8697339E, ::System::Int32 A936280392CF0003)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REMOTESETTINGS_REMOTESETTINGSUPDATECOMPLETED_OFFSET))(E677BE586964725E, ACBB5C3F8697339E, A936280392CF0003);
		}
	};
}
