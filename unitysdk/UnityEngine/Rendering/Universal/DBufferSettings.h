#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalSurfaceData.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4EFA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DBufferSettings_TypeDefinitionIndex = 47375;

	class DBufferSettings : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DecalSurfaceData surfaceData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
