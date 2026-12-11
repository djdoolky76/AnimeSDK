#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/VLB/MinMaxRangeFloat.h"

#define VLB_CONSTS_DUSTPARTICLES__CCTOR_OFFSET UNITYSDK_OFFSET(0x15363220)

namespace VLB
{
	inline static constexpr unsigned int Consts_DustParticles_TypeDefinitionIndex = 59077;

	class Consts_DustParticles : public ::System::Object
	{
	public:
		static ::VLB::MinMaxRangeFloat* StaticGet_SpawnDistanceRangeDefault()
		{
			return (::VLB::MinMaxRangeFloat*)Il2CppClass::FromTypeDefinitionIndex(Consts_DustParticles_TypeDefinitionIndex)->GetStaticField(0xD060, 1);
		}
		static ::UnityEngine::Vector3* StaticGet_VelocityDefault()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(Consts_DustParticles_TypeDefinitionIndex)->GetStaticField(0xD068, 1);
		}
		// static const ::System::Single AlphaDefault; // 0x0
		// static const ::System::Single SizeDefault; // 0x0
		// static const ::VLB::ParticlesDirection DirectionDefault = 0x0; // 0x0
		// static const ::System::Single DensityDefault; // 0x0
		// static const ::System::Single DensityMin; // 0x0
		// static const ::System::Single DensityMax; // 0x0
		// static const ::System::Boolean CullingEnabledDefault = 0x0; // 0x0
		// static const ::System::Single CullingMaxDistanceDefault; // 0x0
		// static const ::System::Single CullingMaxDistanceMin; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_CONSTS_DUSTPARTICLES__CCTOR_OFFSET))();
		}
	};
}
