#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define UNITYENGINE_REMOTECONFIGSETTINGS_REMOTECONFIGSETTINGSUPDATED_OFFSET UNITYSDK_OFFSET(0x1533F260)

namespace UnityEngine
{
	inline static constexpr unsigned int RemoteConfigSettings_TypeDefinitionIndex = 61580;

	class RemoteConfigSettings : public ::System::Object
	{
	public:
		::System::IntPtr m_Ptr; // 0x10
		::System::Action_1<::System::Boolean>* Updated; // 0x18

		static ::System::Void RemoteConfigSettingsUpdated(::UnityEngine::RemoteConfigSettings* A6C4EB61D8EF6AD7, ::System::Boolean E677BE586964725E)
		{
			return ((::System::Void(*)(::UnityEngine::RemoteConfigSettings*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_REMOTECONFIGSETTINGS_REMOTECONFIGSETTINGSUPDATED_OFFSET))(A6C4EB61D8EF6AD7, E677BE586964725E);
		}
	};
}
