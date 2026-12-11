#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"

namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_RTHANDLESTATICHELPERS_SETRTHANDLESTATICWRAPPER_OFFSET UNITYSDK_OFFSET(0x14CB8010)
#define UNITYENGINE_RENDERING_RTHANDLESTATICHELPERS_SETRTHANDLEUSERMANAGEDWRAPPER_OFFSET UNITYSDK_OFFSET(0x14CB8170)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RTHandleStaticHelpers_TypeDefinitionIndex = 54342;

	struct alignas(4) RTHandleStaticHelpers
	{
		static ::UnityEngine::Rendering::RTHandle** StaticGet_s_RTHandleWrapper()
		{
			return (::UnityEngine::Rendering::RTHandle**)Il2CppClass::FromTypeDefinitionIndex(RTHandleStaticHelpers_TypeDefinitionIndex)->GetStaticField(0x28608, 2);
		}

		static ::System::Void SetRTHandleStaticWrapper(::UnityEngine::Rendering::RenderTargetIdentifier FF0DC7C01456F8F0)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESTATICHELPERS_SETRTHANDLESTATICWRAPPER_OFFSET))(FF0DC7C01456F8F0);
		}

		static ::System::Void SetRTHandleUserManagedWrapper(::UnityEngine::Rendering::RTHandle*& B4F14981E585C4F3, ::UnityEngine::Rendering::RenderTargetIdentifier FF0DC7C01456F8F0)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESTATICHELPERS_SETRTHANDLEUSERMANAGEDWRAPPER_OFFSET))(B4F14981E585C4F3, FF0DC7C01456F8F0);
		}
	};
}
