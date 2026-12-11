#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E9AFB0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int HeightMapTerrainFeature_PassSettings_TypeDefinitionIndex = 48219;

	class HeightMapTerrainFeature_PassSettings : public ::System::Object
	{
	public:
		::UnityEngine::ComputeShader* terrainComputeShader; // 0x10
		::UnityEngine::ComputeShader* depthDownsampleCS; // 0x18
		::UnityEngine::Mesh* patchMesh; // 0x20
		::System::Single nodeEvaluationParam; // 0x28
		::System::Boolean enableTerrainBlend; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int32 terrainBlendDownsample; // 0x30
		::System::Boolean useGatherDepthDownsample; // 0x34
		::System::Boolean copyDepthAfterForwardTerrain; // 0x35
		::System::Byte _padding1[0x2];
		::UnityEngine::Shader* copyDepthShader; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
