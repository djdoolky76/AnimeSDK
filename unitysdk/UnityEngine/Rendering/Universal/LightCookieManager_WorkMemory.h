#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_WORKMEMORY_RESIZE_OFFSET UNITYSDK_OFFSET(0x14D580E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_WORKMEMORY__CTOR_OFFSET UNITYSDK_OFFSET(0x14D56420)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightCookieManager_WorkMemory_TypeDefinitionIndex = 47412;

	class LightCookieManager_WorkMemory : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* lightMappings; // 0x10
		::Il2CppArray<::UnityEngine::Vector4>* uvRects; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_WORKMEMORY__CTOR_OFFSET))(this);
		}

		::System::Void Resize(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTCOOKIEMANAGER_WORKMEMORY_RESIZE_OFFSET))(this, F0C4195D45FF4AC5);
		}
	};
}
