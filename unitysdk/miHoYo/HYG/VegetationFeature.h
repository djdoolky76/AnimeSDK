#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

#define MIHOYO_HYG_VEGETATIONFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xACB6480)
#define MIHOYO_HYG_VEGETATIONFEATURE_INITVEGETATION_OFFSET UNITYSDK_OFFSET(0xACB6520)
#define MIHOYO_HYG_VEGETATIONFEATURE_SETRENDERERFEATURE_OFFSET UNITYSDK_OFFSET(0xACB67F0)
#define MIHOYO_HYG_VEGETATIONFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xACB6990)
#define MIHOYO_HYG_VEGETATIONFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xACB6470)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VegetationFeature_TypeDefinitionIndex = 4847;

	class VegetationFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::System::Boolean enableSpatialBlockVegetation; // 0x18
		::System::Boolean enableMeshClusterVegetation; // 0x19
		::System::Byte _padding0[0x2];
		::System::Single globalBillboardGrassDensity; // 0x1C
		::System::Single globalBillboardGrassScale; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONFEATURE_APPLY_OFFSET))(this);
		}

		::System::Void InitVegetation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONFEATURE_INITVEGETATION_OFFSET))(this);
		}

		::System::Void SetRendererFeature()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VEGETATIONFEATURE_SETRENDERERFEATURE_OFFSET))(this);
		}
	};
}
