#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeShader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF73E0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OceanRenderFeature_PassSettings_TypeDefinitionIndex = 47795;

	class OceanRenderFeature_PassSettings : public ::System::Object
	{
	public:
		::UnityEngine::ComputeShader* oceanComputeShader; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
