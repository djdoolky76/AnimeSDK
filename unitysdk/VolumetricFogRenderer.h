#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

class VolumetricFog;
class VolumetricFogPassSettings;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture3D; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal { class VolumetricFogPersistentData; }

#define VOLUMETRICFOGRENDERER_CHECKMAXFOGVOLUMECOUNT_OFFSET UNITYSDK_OFFSET(0x14D35E70)
#define VOLUMETRICFOGRENDERER_CHECKMAXLIGHTCOUNT_OFFSET UNITYSDK_OFFSET(0x14D36910)
#define VOLUMETRICFOGRENDERER_CLEANUPDICTIONARY_OFFSET UNITYSDK_OFFSET(0x14D34B00)
#define VOLUMETRICFOGRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D352D0)
#define VOLUMETRICFOGRENDERER_GETGROUPCOUNT_OFFSET UNITYSDK_OFFSET(0x14D35200)
#define VOLUMETRICFOGRENDERER_GETINTEGRATIONAMOUNT_OFFSET UNITYSDK_OFFSET(0x14D32890)
#define VOLUMETRICFOGRENDERER_GETVOLUMEDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14D35220)
#define VOLUMETRICFOGRENDERER_GET_USEFRAMERESOURCES_OFFSET UNITYSDK_OFFSET(0x14D36900)
#define VOLUMETRICFOGRENDERER_GET_WHITETEXTURE_OFFSET UNITYSDK_OFFSET(0x14D32C60)
#define VOLUMETRICFOGRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14D304A0)
#define VOLUMETRICFOGRENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D366D0)
#define VOLUMETRICFOGRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D35F90)
#define VOLUMETRICFOGRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14D35390)
#define VOLUMETRICFOGRENDERER_SETUPADDITIONALLIGHTDATA_OFFSET UNITYSDK_OFFSET(0x14D33C20)
#define VOLUMETRICFOGRENDERER_SETUPCAMERAPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14D30720)
#define VOLUMETRICFOGRENDERER_SETUPDATA_OFFSET UNITYSDK_OFFSET(0x14D33920)
#define VOLUMETRICFOGRENDERER_SETUPMATERIALDATA_OFFSET UNITYSDK_OFFSET(0x14D31A10)
#define VOLUMETRICFOGRENDERER_SETUPMATERIALS_OFFSET UNITYSDK_OFFSET(0x14D34DD0)
#define VOLUMETRICFOGRENDERER_SETUPSPHERICALHARMONICS_OFFSET UNITYSDK_OFFSET(0x14D33AC0)
#define VOLUMETRICFOGRENDERER_SETUPVOLUMEDATA_OFFSET UNITYSDK_OFFSET(0x14D32DE0)
#define VOLUMETRICFOGRENDERER_SETUP_OFFSET UNITYSDK_OFFSET(0x14D36400)
#define VOLUMETRICFOGRENDERER_UPDATECOLORRAMPTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D329C0)
#define VOLUMETRICFOGRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D352B0)
#define VOLUMETRICFOGRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D35B60)

inline static constexpr unsigned int VolumetricFogRenderer_TypeDefinitionIndex = 47274;

class VolumetricFogRenderer
{
public:
	static ::System::Int32* StaticGet__MAXVOLUMECOUNT()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricFogRenderer_TypeDefinitionIndex)->GetStaticField(0xB39C, 1);
	}
	static ::System::Int32* StaticGet__MAXLIGHTCOUNT()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricFogRenderer_TypeDefinitionIndex)->GetStaticField(0xB3A0, 1);
	}
	::Il2CppArray<::UnityEngine::Vector4>* simpleColorSet; // 0x30
	::Il2CppArray<::System::Single>* blendMode; // 0x38
	::Il2CppArray<::UnityEngine::Vector4>* areaLightDimensions; // 0x40
	::Il2CppArray<::System::Single>* shape; // 0x48
	::UnityEngine::Camera* camera; // 0x50
	::UnityEngine::ComputeShader* mediaCompute; // 0x58
	::Il2CppArray<::System::Single>* blendDistance; // 0x60
	::Il2CppArray<::UnityEngine::Vector4>* color; // 0x68
	::VolumetricFogPassSettings* _passSettings; // 0x70
	::Il2CppArray<::UnityEngine::Vector4>* angle; // 0x78
	::Il2CppArray<::UnityEngine::Vector3>* near; // 0x80
	::Il2CppArray<::UnityEngine::Vector4>* size; // 0x88
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Camera*, ::System::Object*>* kvps; // 0x90
	::UnityEngine::Material* upscaleMaterial; // 0x98
	::UnityEngine::Texture3D* texture; // 0xA0
	::Il2CppArray<::UnityEngine::Vector4>* lightPosition; // 0xA8
	::Il2CppArray<::UnityEngine::Vector4>* direction; // 0xB0
	::System::Collections::Generic::List_1<::UnityEngine::Camera*>* removeList; // 0xB8
	::Il2CppArray<::UnityEngine::Vector4>* lightUp; // 0xC0
	::Il2CppArray<::System::Single>* intensity; // 0xC8
	::UnityEngine::Texture2D* _colorRampTexture; // 0xD0
	::VolumetricFog* volumetricFog; // 0xD8
	::Il2CppArray<::System::Single>* lightStrength; // 0xE0
	::Il2CppArray<::UnityEngine::Vector4>* volumePosition; // 0xE8
	::UnityEngine::ComputeShader* lightingCompute; // 0xF0
	::Il2CppArray<::UnityEngine::Vector4>* lightRight; // 0xF8
	::UnityEngine::ComputeShader* integratorCompute; // 0x100
	::UnityEngine::Texture3D* whiteTexture; // 0x108
	::UnityEngine::Material* mergeMaterial; // 0x110
	::UnityEngine::Material* volumetricNoiseMaterial; // 0x118
	::Il2CppArray<::UnityEngine::Vector3>* far; // 0x120
	::System::Int32 groupsY; // 0x128
	::UnityEngine::RenderTextureDescriptor descriptor; // 0x12C
	::UnityEngine::Matrix4x4 toPreviousView; // 0x160
	::System::Int32 groupsX; // 0x1A0
	::UnityEngine::Vector3Int lightingTargetSize; // 0x1A4
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle isolatedBlitTarget; // 0x1B0
	::UnityEngine::Vector3Int mediaTargetSize; // 0x1B8
	::System::Boolean _needClear; // 0x1C4
	::System::Byte _padding0[0x3];
	::System::Int32 groupsZ; // 0x1C8

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER__CTOR_OFFSET))(this);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Void SetupCameraProperties(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Camera* F5E5245F24835D14)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_SETUPCAMERAPROPERTIES_OFFSET))(this, BA7C6ED53DB25D8F, F5E5245F24835D14);
	}

	::System::Void SetupMaterialData(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Camera* A28C0032EBE9726B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_SETUPMATERIALDATA_OFFSET))(this, BA7C6ED53DB25D8F, A28C0032EBE9726B);
	}

	::UnityEngine::Texture3D* get_WhiteTexture()
	{
		return ((::UnityEngine::Texture3D*(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_GET_WHITETEXTURE_OFFSET))(this);
	}

	::System::Void SetupVolumeData(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Camera* F5E5245F24835D14)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_SETUPVOLUMEDATA_OFFSET))(this, BA7C6ED53DB25D8F, F5E5245F24835D14);
	}

	::System::Void SetupData(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Camera* F5E5245F24835D14)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_SETUPDATA_OFFSET))(this, BA7C6ED53DB25D8F, F5E5245F24835D14);
	}

	::System::Void SetupAdditionalLightData(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Camera* F5E5245F24835D14)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_SETUPADDITIONALLIGHTDATA_OFFSET))(this, BA7C6ED53DB25D8F, F5E5245F24835D14);
	}

	::System::Void CleanupDictionary()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_CLEANUPDICTIONARY_OFFSET))(this);
	}

	::System::Void SetupMaterials(::UnityEngine::Camera* A9CF98C4ADA39894, ::UnityEngine::Rendering::Universal::VolumetricFogPersistentData* BC24560D6824BE29, ::UnityEngine::RenderTextureDescriptor A96988F693127627)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::VolumetricFogPersistentData*, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_SETUPMATERIALS_OFFSET))(this, A9CF98C4ADA39894, BC24560D6824BE29, A96988F693127627);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Single GetIntegrationAmount(::System::Single E195662459BB85EA, ::UnityEngine::Camera* A28C0032EBE9726B)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_GETINTEGRATIONAMOUNT_OFFSET))(this, E195662459BB85EA, A28C0032EBE9726B);
	}

	::System::Int32 GetGroupCount(::System::Int32 AFBC2497CFCDB38F, ::System::UInt32 F708F023CD0215F3)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_GETGROUPCOUNT_OFFSET))(this, AFBC2497CFCDB38F, F708F023CD0215F3);
	}

	static ::System::Void CheckMaxFogVolumeCount(::System::Int32 A9CF98C4ADA39894, ::UnityEngine::Object* F16C4ECA8B1113D9)
	{
		return ((::System::Void(*)(::System::Int32, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_CHECKMAXFOGVOLUMECOUNT_OFFSET))(A9CF98C4ADA39894, F16C4ECA8B1113D9);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Void Setup(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_SETUP_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Void SetupSphericalHarmonics(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_SETUPSPHERICALHARMONICS_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_ISACTIVE_OFFSET))(this);
	}

	::System::Boolean get_useFrameResources()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_GET_USEFRAMERESOURCES_OFFSET))(this);
	}

	static ::System::Void CheckMaxLightCount(::System::Int32 A9CF98C4ADA39894, ::UnityEngine::Object* F16C4ECA8B1113D9)
	{
		return ((::System::Void(*)(::System::Int32, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_CHECKMAXLIGHTCOUNT_OFFSET))(A9CF98C4ADA39894, F16C4ECA8B1113D9);
	}

	::System::Void UpdateColorRampTexture()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_UPDATECOLORRAMPTEXTURE_OFFSET))(this);
	}

	::UnityEngine::RenderTextureDescriptor GetVolumeDescriptor(::UnityEngine::Vector3Int B9932FF6223EC4C5)
	{
		return ((::UnityEngine::RenderTextureDescriptor(*)(::PVOID, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_GETVOLUMEDESCRIPTOR_OFFSET))(this, B9932FF6223EC4C5);
	}
};
