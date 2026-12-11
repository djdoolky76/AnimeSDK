#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Mesh; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14ED5820)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BeachTerrainFeature_PassSettings_TypeDefinitionIndex = 48326;

	class BeachTerrainFeature_PassSettings : public ::System::Object
	{
	public:
		::UnityEngine::ComputeShader* beachTerrainComputeShader; // 0x10
		::UnityEngine::Mesh* beachPatchMesh; // 0x18
		::System::Single nodeEvaluationParam; // 0x20
		::System::Boolean enableTerrainBlend; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
