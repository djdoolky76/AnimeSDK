#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"
#include "unitysdk/SSAO_RenderResolution.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

class GTAOQualityParameter;
class SSAORenderResolutionParameter;
namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ClampedIntParameter; }

#define GROUNDTRUTHAMBIENTOCCLUSION_GETRENDERSIZE_OFFSET UNITYSDK_OFFSET(0x14D99630)
#define GROUNDTRUTHAMBIENTOCCLUSION_GETRESOLUTION_1_OFFSET UNITYSDK_OFFSET(0x14D99B90)
#define GROUNDTRUTHAMBIENTOCCLUSION_GETRESOLUTION_OFFSET UNITYSDK_OFFSET(0x14D99AC0)
#define GROUNDTRUTHAMBIENTOCCLUSION_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D99BA0)
#define GROUNDTRUTHAMBIENTOCCLUSION__CTOR_OFFSET UNITYSDK_OFFSET(0x14D996D0)

inline static constexpr unsigned int GroundTruthAmbientOcclusion_TypeDefinitionIndex = 47589;

class GroundTruthAmbientOcclusion : public ::CustomPostProcessVolumeComponent
{
public:
	::GTAOQualityParameter* quality; // 0x38
	::SSAORenderResolutionParameter* RenderSize; // 0x40
	::UnityEngine::Rendering::BoolParameter* LowResHorizontal; // 0x48
	::UnityEngine::Rendering::ClampedIntParameter* DirSampler; // 0x50
	::UnityEngine::Rendering::ClampedIntParameter* SliceSampler; // 0x58
	::UnityEngine::Rendering::BoolParameter* UseTemporalJitter; // 0x60
	::UnityEngine::Rendering::ClampedFloatParameter* Radius; // 0x68
	::UnityEngine::Rendering::ClampedFloatParameter* Intensity; // 0x70
	::UnityEngine::Rendering::ClampedFloatParameter* Power; // 0x78
	::UnityEngine::Rendering::BoolParameter* UseAngleBias; // 0x80
	::UnityEngine::Rendering::ClampedFloatParameter* AngleBias; // 0x88
	::UnityEngine::Rendering::ClampedFloatParameter* Bias; // 0x90
	::UnityEngine::Rendering::ClampedFloatParameter* DiffuseInfluence; // 0x98
	::UnityEngine::Rendering::ClampedFloatParameter* SpecularInfluence; // 0xA0
	::UnityEngine::Rendering::BoolParameter* UpsampleOn; // 0xA8
	::UnityEngine::Rendering::BoolParameter* UseTemporalFilter; // 0xB0
	::UnityEngine::Rendering::ClampedFloatParameter* Sharpness; // 0xB8
	::UnityEngine::Rendering::ClampedFloatParameter* TemporalScale; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GROUNDTRUTHAMBIENTOCCLUSION__CTOR_OFFSET))(this);
	}

	::System::Void GetRenderSize(::SSAO_RenderResolution& E7212DCB8F014458, ::SSAO_RenderResolution& F792D3779B847265)
	{
		return ((::System::Void(*)(::PVOID, ::SSAO_RenderResolution&, ::SSAO_RenderResolution&))((::PBYTE)hIl2Cpp + GROUNDTRUTHAMBIENTOCCLUSION_GETRENDERSIZE_OFFSET))(this, E7212DCB8F014458, F792D3779B847265);
	}

	::UnityEngine::Vector2Int GetResolution(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GROUNDTRUTHAMBIENTOCCLUSION_GETRESOLUTION_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93);
	}

	::UnityEngine::Vector2Int GetResolution_1(::UnityEngine::Vector2Int F264046D71218D25)
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + GROUNDTRUTHAMBIENTOCCLUSION_GETRESOLUTION_1_OFFSET))(this, F264046D71218D25);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GROUNDTRUTHAMBIENTOCCLUSION_ISACTIVE_OFFSET))(this);
	}
};
