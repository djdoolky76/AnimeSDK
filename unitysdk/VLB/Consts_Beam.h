#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define VLB_CONSTS_BEAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x153631A0)

namespace VLB
{
	inline static constexpr unsigned int Consts_Beam_TypeDefinitionIndex = 59076;

	class Consts_Beam : public ::System::Object
	{
	public:
		static ::UnityEngine::Color* StaticGet_FlatColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(Consts_Beam_TypeDefinitionIndex)->GetStaticField(0xD018, 1);
		}
		static ::UnityEngine::Vector3* StaticGet_NoiseVelocityDefault()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(Consts_Beam_TypeDefinitionIndex)->GetStaticField(0xD028, 1);
		}
		// static const ::VLB::ColorMode ColorModeDefault = 0x0; // 0x0
		// static const ::System::Single MultiplierDefault; // 0x0
		// static const ::System::Single MultiplierMin; // 0x0
		// static const ::System::Single IntensityDefault; // 0x0
		// static const ::System::Single IntensityMin; // 0x0
		// static const ::System::Single HDRPExposureWeightDefault; // 0x0
		// static const ::System::Single HDRPExposureWeightMin; // 0x0
		// static const ::System::Single HDRPExposureWeightMax; // 0x0
		// static const ::System::Single SpotAngleDefault; // 0x0
		// static const ::System::Single SpotAngleMin; // 0x0
		// static const ::System::Single SpotAngleMax; // 0x0
		// static const ::System::Single ConeRadiusStart; // 0x0
		// static const ::VLB::MeshType GeomMeshType = 0x0; // 0x0
		// static const ::System::Int32 GeomSidesDefault = 0x12; // 0x0
		// static const ::System::Int32 GeomSidesMin = 0x3; // 0x0
		// static const ::System::Int32 GeomSidesMax = 0x100; // 0x0
		// static const ::System::Int32 GeomSegmentsDefault = 0x5; // 0x0
		// static const ::System::Int32 GeomSegmentsMin = 0x0; // 0x0
		// static const ::System::Int32 GeomSegmentsMax = 0x40; // 0x0
		// static const ::System::Boolean GeomCap = 0x0; // 0x0
		// static const ::System::Boolean ScalableDefault = 0x1; // 0x0
		// static const ::VLB::AttenuationEquation AttenuationEquationDefault = 0x1; // 0x0
		// static const ::System::Single AttenuationCustomBlendingDefault; // 0x0
		// static const ::System::Single AttenuationCustomBlendingMin; // 0x0
		// static const ::System::Single AttenuationCustomBlendingMax; // 0x0
		// static const ::System::Single FallOffStart; // 0x0
		// static const ::System::Single FallOffEnd; // 0x0
		// static const ::System::Single FallOffDistancesMinThreshold; // 0x0
		// static const ::System::Single DepthBlendDistance; // 0x0
		// static const ::System::Single CameraClippingDistance; // 0x0
		// static const ::VLB::NoiseMode NoiseModeDefault = 0x0; // 0x0
		// static const ::System::Single NoiseIntensityMin; // 0x0
		// static const ::System::Single NoiseIntensityMax; // 0x0
		// static const ::System::Single NoiseIntensityDefault; // 0x0
		// static const ::System::Single NoiseScaleMin; // 0x0
		// static const ::System::Single NoiseScaleMax; // 0x0
		// static const ::System::Single NoiseScaleDefault; // 0x0
		// static const ::VLB::BlendingMode BlendingModeDefault = 0x0; // 0x0
		// static const ::VLB::ShaderAccuracy ShaderAccuracyDefault = 0x0; // 0x0
		// static const ::System::Single FadeOutBeginDefault; // 0x0
		// static const ::System::Single FadeOutEndDefault; // 0x0
		// static const ::VLB::Dimensions DimensionsDefault = 0x0; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_CONSTS_BEAM__CCTOR_OFFSET))();
		}
	};
}
