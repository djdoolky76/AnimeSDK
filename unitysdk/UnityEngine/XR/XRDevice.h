#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define UNITYENGINE_XR_XRDEVICE_INVOKEDEVICELOADED_OFFSET UNITYSDK_OFFSET(0x15347710)

namespace UnityEngine::XR
{
	inline static constexpr unsigned int XRDevice_TypeDefinitionIndex = 61651;

	class XRDevice : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::String*>** StaticGet_deviceLoaded()
		{
			return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(XRDevice_TypeDefinitionIndex)->GetStaticField(0x2BD10, 2);
		}

		static ::System::Void InvokeDeviceLoaded(::System::String* AD2B3496FD474BE6)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_XRDEVICE_INVOKEDEVICELOADED_OFFSET))(AD2B3496FD474BE6);
		}
	};
}
