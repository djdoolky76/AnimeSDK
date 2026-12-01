#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireVolumeNeeds.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/NapFire/NapFireVolumeFrame.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapFire { class NapFireVolume; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Texture2D; }

#define NAPFIRE_RENDERING_NAPFIREVOLUMEMATERIALWRITER_APPLYSHARED_OFFSET UNITYSDK_OFFSET(0x20F176C0)
#define NAPFIRE_RENDERING_NAPFIREVOLUMEMATERIALWRITER_APPLY_OFFSET UNITYSDK_OFFSET(0x20F0FFC0)
#define NAPFIRE_RENDERING_NAPFIREVOLUMEMATERIALWRITER_GATHERLIGHTS_OFFSET UNITYSDK_OFFSET(0x20F18EA0)
#define NAPFIRE_RENDERING_NAPFIREVOLUMEMATERIALWRITER_READMAINLIGHT_OFFSET UNITYSDK_OFFSET(0x20F18B30)
#define NAPFIRE_RENDERING_NAPFIREVOLUMEMATERIALWRITER__CCTOR_OFFSET UNITYSDK_OFFSET(0x20F19350)

namespace NapFire::Rendering
{
	inline static constexpr unsigned int NapFireVolumeMaterialWriter_TypeDefinitionIndex = 18608;

	class NapFireVolumeMaterialWriter : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet_LightColors()
		{
			return (::Il2CppArray<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x7F90);
		}
		static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet_LightPositions()
		{
			return (::Il2CppArray<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x7F98);
		}
		static ::UnityEngine::Texture2D** StaticGet_blueNoise()
		{
			return (::UnityEngine::Texture2D**)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x7FA0);
		}
		static ::System::Int32* StaticGet_OccupancyId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4530);
		}
		static ::System::Int32* StaticGet_LightColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4534);
		}
		static ::System::Int32* StaticGet_FireColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4538);
		}
		static ::System::Int32* StaticGet_ResolutionId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x453C);
		}
		static ::System::Int32* StaticGet_ShadowIntensityId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4540);
		}
		static ::System::Int32* StaticGet_TextureScaleId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4544);
		}
		static ::System::Int32* StaticGet_LightGridSizeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4548);
		}
		static ::System::Int32* StaticGet_DownscaleFactorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x454C);
		}
		static ::System::Int32* StaticGet_ContainerMaxPointId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4550);
		}
		static ::System::Int32* StaticGet_LightCountId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4554);
		}
		static ::System::Int32* StaticGet_IlluminationShadowsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4558);
		}
		static ::System::Int32* StaticGet_ColorVolumeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x455C);
		}
		static ::System::Int32* StaticGet_StepSizeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4560);
		}
		static ::System::Int32* StaticGet_BlueNoiseId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4564);
		}
		static ::System::Int32* StaticGet_EnableEmptySkipId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4568);
		}
		static ::System::Int32* StaticGet_ShadowColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x456C);
		}
		static ::System::Int32* StaticGet_ScatteringAttenuationId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4570);
		}
		static ::System::Int32* StaticGet_ScatteringContributionId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4574);
		}
		static ::System::Int32* StaticGet_WorldToVolumeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4578);
		}
		static ::System::Int32* StaticGet_PrimaryShadowsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x457C);
		}
		static ::System::Int32* StaticGet_LightmapId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4580);
		}
		static ::System::Int32* StaticGet_GridSizeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4584);
		}
		static ::System::Int32* StaticGet_AbsorptionColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4588);
		}
		static ::System::Int32* StaticGet_ContainerScaleId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x458C);
		}
		static ::System::Int32* StaticGet_DensityId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4590);
		}
		static ::System::Int32* StaticGet_LightDirWorldId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4594);
		}
		static ::System::Int32* StaticGet_ContainerMinPointId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x4598);
		}
		static ::System::Int32* StaticGet_ContainerPositionId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x459C);
		}
		static ::System::Int32* StaticGet_LightPositionArrayId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45A0);
		}
		static ::System::Int32* StaticGet_ShadowDistanceDecayId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45A4);
		}
		static ::System::Int32* StaticGet_FuelDensityId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45A8);
		}
		static ::System::Int32* StaticGet_ShadowmapId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45AC);
		}
		static ::System::Int32* StaticGet_SmokeDensityId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45B0);
		}
		static ::System::Int32* StaticGet_BlackBodyBrightnessId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45B4);
		}
		static ::System::Int32* StaticGet_FireBrightnessId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45B8);
		}
		static ::System::Int32* StaticGet_DeltaTId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45BC);
		}
		static ::System::Int32* StaticGet_BrickSizeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45C0);
		}
		static ::System::Int32* StaticGet_ScatteringColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45C4);
		}
		static ::System::Int32* StaticGet_MainLightModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45C8);
		}
		static ::System::Int32* StaticGet_ShadowGridSizeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45CC);
		}
		static ::System::Int32* StaticGet_LightColorArrayId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45D0);
		}
		static ::System::Int32* StaticGet_DensityDownscaleId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45D4);
		}
		static ::System::Int32* StaticGet_IlluminationId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45D8);
		}
		static ::System::Int32* StaticGet_StepScaleId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45DC);
		}
		static ::System::Int32* StaticGet_FakeShadowsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45E0);
		}
		static ::System::Int32* StaticGet_SimulationModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolumeMaterialWriter_TypeDefinitionIndex)->GetStaticField(0x45E4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREVOLUMEMATERIALWRITER__CCTOR_OFFSET))();
		}

		static ::System::Boolean Apply(::UnityEngine::Material* material, ::UnityEngine::MaterialPropertyBlock* properties, ::NapFire::NapFireVolume* volume, ::UnityEngine::Camera* camera)
		{
			return ((::System::Boolean(*)(::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::NapFire::NapFireVolume*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREVOLUMEMATERIALWRITER_APPLY_OFFSET))(material, properties, volume, camera);
		}

		static ::System::Boolean ApplyShared(::UnityEngine::Material* material, ::UnityEngine::MaterialPropertyBlock* properties, ::NapFire::NapFireVolume* volume, ::UnityEngine::Camera* camera, ::NapFire::NapFireVolumeNeeds needs)
		{
			return ((::System::Boolean(*)(::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::NapFire::NapFireVolume*, ::UnityEngine::Camera*, ::NapFire::NapFireVolumeNeeds))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREVOLUMEMATERIALWRITER_APPLYSHARED_OFFSET))(material, properties, volume, camera, needs);
		}

		static ::System::Void ReadMainLight(::NapFire::NapFireVolume* volume, ::System::Int32& mode, ::UnityEngine::Vector3& color, ::UnityEngine::Vector3& direction)
		{
			return ((::System::Void(*)(::NapFire::NapFireVolume*, ::System::Int32&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREVOLUMEMATERIALWRITER_READMAINLIGHT_OFFSET))(volume, mode, color, direction);
		}

		static ::System::Int32 GatherLights(::NapFire::NapFireVolume* volume, ::System::Single brightness, ::NapFire::NapFireVolumeFrame lightFrame, ::UnityEngine::Vector3 center)
		{
			return ((::System::Int32(*)(::NapFire::NapFireVolume*, ::System::Single, ::NapFire::NapFireVolumeFrame, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_RENDERING_NAPFIREVOLUMEMATERIALWRITER_GATHERLIGHTS_OFFSET))(volume, brightness, lightFrame, center);
		}
	};
}
