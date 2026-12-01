#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define VOLUMETRICCLOUDLAYOUTHELPER_GET_HASSINGLECLOUD_OFFSET UNITYSDK_OFFSET(0x12CD3F70)
#define VOLUMETRICCLOUDLAYOUTHELPER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x12CD51B0)
#define VOLUMETRICCLOUDLAYOUTHELPER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x12CD4410)
#define VOLUMETRICCLOUDLAYOUTHELPER_SETGLOBALVORTEXDATA_OFFSET UNITYSDK_OFFSET(0x12CD3FF0)
#define VOLUMETRICCLOUDLAYOUTHELPER_UPDATEMPB_OFFSET UNITYSDK_OFFSET(0x12CD46E0)
#define VOLUMETRICCLOUDLAYOUTHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0x12CD5470)
#define VOLUMETRICCLOUDLAYOUTHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x12CD5260)

inline static constexpr unsigned int VolumetricCloudLayoutHelper_TypeDefinitionIndex = 27808;

class VolumetricCloudLayoutHelper : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Collections::Generic::List_1<::VolumetricCloudLayoutHelper*>** StaticGet_activeHelpers()
	{
		return (::System::Collections::Generic::List_1<::VolumetricCloudLayoutHelper*>**)Il2CppClass::FromTypeDefinitionIndex(VolumetricCloudLayoutHelper_TypeDefinitionIndex)->GetStaticField(0x24240);
	}
	static ::System::Int32* StaticGet__VortexLocalToWorld()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricCloudLayoutHelper_TypeDefinitionIndex)->GetStaticField(0x5860);
	}
	static ::System::Int32* StaticGet__VortexCenter()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricCloudLayoutHelper_TypeDefinitionIndex)->GetStaticField(0x5864);
	}
	static ::System::Int32* StaticGet__VortexWorldToLocal()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricCloudLayoutHelper_TypeDefinitionIndex)->GetStaticField(0x5868);
	}
	static ::System::Int32* StaticGet__VortexParams()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricCloudLayoutHelper_TypeDefinitionIndex)->GetStaticField(0x586C);
	}
	static ::System::Int32* StaticGet__VortexRingData()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricCloudLayoutHelper_TypeDefinitionIndex)->GetStaticField(0x5870);
	}
	::UnityEngine::Texture2D* sdfTexture; // 0x18
	::System::Single densityScale; // 0x20
	::System::Single fallOff; // 0x24
	::System::Single blendStartHeight; // 0x28
	::System::Single blendEndHeight; // 0x2C
	::System::Single lowerDensity; // 0x30
	::System::Single upperDensity; // 0x34
	::System::Single lowerType; // 0x38
	::System::Single upperType; // 0x3C
	::System::Boolean isSingleCloud; // 0x40
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 detailNoiseTiling; // 0x44
	::UnityEngine::Vector3 detailNoiseFlowSpeed; // 0x50
	::System::Boolean enableVortex; // 0x5C
	::System::Byte _padding1[0x3];
	::System::Int32 vortexRingCount; // 0x60
	::System::Single vortexInnerSpeed; // 0x64
	::System::Single vortexOuterSpeed; // 0x68
	::System::Single vortexSpeedPower; // 0x6C
	::System::Single vortexOverlapWidth; // 0x70
	::System::Single vortexSkewStrength; // 0x74
	::System::Single vortexRadius; // 0x78
	::System::Int32 octaveCount; // 0x7C
	::System::Single stepDistance; // 0x80
	::System::Int32 shadowSampleCountMax; // 0x84
	::System::Single shadowTracingDistance; // 0x88
	::System::Int32 _CloudModelDataTexture; // 0x8C
	::System::Int32 _MsOctaveCount; // 0x90
	::System::Int32 _SingleCloudStepDistance; // 0x94
	::System::Int32 _SingleCloudDetailNoiseTiling; // 0x98
	::System::Int32 _SingleCloudDetailNoiseFlowSpeed; // 0x9C
	::System::Int32 _SingleCloudFallOff; // 0xA0
	::System::Int32 _SingleCloudBlendStartHeight; // 0xA4
	::System::Int32 _SingleCloudBlendEndHeight; // 0xA8
	::System::Int32 _SingleCloudLowerDensity; // 0xAC
	::System::Int32 _SingleCloudUpperDensity; // 0xB0
	::System::Int32 _SingleCloudDensityScale; // 0xB4
	::System::Int32 _SingleCloudLowerType; // 0xB8
	::System::Int32 _SingleCloudUpperType; // 0xBC
	::System::Int32 _SingleCloudShadowSampleCountMax; // 0xC0
	::System::Int32 _SingleCloudShadowTracingDistance; // 0xC4
	::Il2CppArray<::UnityEngine::Vector4>* _currentRingData; // 0xC8
	::UnityEngine::MeshRenderer* mr; // 0xD0
	::UnityEngine::MaterialPropertyBlock* mpb; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICCLOUDLAYOUTHELPER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VOLUMETRICCLOUDLAYOUTHELPER__CCTOR_OFFSET))();
	}

	static ::System::Boolean get_HasSingleCloud()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + VOLUMETRICCLOUDLAYOUTHELPER_GET_HASSINGLECLOUD_OFFSET))();
	}

	static ::System::Void SetGlobalVortexData(::UnityEngine::Rendering::CommandBuffer* cmd)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + VOLUMETRICCLOUDLAYOUTHELPER_SETGLOBALVORTEXDATA_OFFSET))(cmd);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICCLOUDLAYOUTHELPER_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICCLOUDLAYOUTHELPER_ONDISABLE_OFFSET))(this);
	}

	::System::Void UpdateMPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICCLOUDLAYOUTHELPER_UPDATEMPB_OFFSET))(this);
	}
};
