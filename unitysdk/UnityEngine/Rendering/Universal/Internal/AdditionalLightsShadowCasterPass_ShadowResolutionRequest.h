#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_SHADOWRESOLUTIONREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF6600)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int AdditionalLightsShadowCasterPass_ShadowResolutionRequest_TypeDefinitionIndex = 48366;

	struct alignas(4) AdditionalLightsShadowCasterPass_ShadowResolutionRequest
	{
		::System::Int32 visibleLightIndex; // 0x10
		::System::Int32 perLightShadowSliceIndex; // 0x14
		::System::Int32 requestedResolution; // 0x18
		::System::Boolean softShadow; // 0x1C
		::System::Boolean pointLightShadow; // 0x1D
		::System::Byte _padding0[0x2];
		::System::Int32 offsetX; // 0x20
		::System::Int32 offsetY; // 0x24
		::System::Int32 allocatedResolution; // 0x28

		::System::Void _ctor(::System::Int32 AEF5DF09A4E23C3F, ::System::Int32 B3625DC432068481, ::System::Int32 A1AAFF13DC563671, ::System::Boolean A2037146C79BF7D2, ::System::Boolean AB492E6B83557132)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_ADDITIONALLIGHTSSHADOWCASTERPASS_SHADOWRESOLUTIONREQUEST__CTOR_OFFSET))(this, AEF5DF09A4E23C3F, B3625DC432068481, A1AAFF13DC563671, A2037146C79BF7D2, AB492E6B83557132);
		}
	};
}
