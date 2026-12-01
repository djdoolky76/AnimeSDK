#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireMode.h"
#include "unitysdk/NapFire/NapFireTool.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/NapFire/ParticleSourcePoint.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class ParticleSystem; }

#define NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE_FINITE_1_OFFSET UNITYSDK_OFFSET(0x1D74FB10)
#define NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE_FINITE_OFFSET UNITYSDK_OFFSET(0x1D74FAE0)
#define NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE_GATHER_OFFSET UNITYSDK_OFFSET(0x1D74E350)
#define NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE_GET_SAMPLEDPARTICLECOUNT_OFFSET UNITYSDK_OFFSET(0x1D74FAA0)
#define NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE_GET_TRUNCATED_OFFSET UNITYSDK_OFFSET(0x1D74FAC0)
#define NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE_SET_SAMPLEDPARTICLECOUNT_OFFSET UNITYSDK_OFFSET(0x1D74FAB0)
#define NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE_SET_TRUNCATED_OFFSET UNITYSDK_OFFSET(0x1D74FAD0)
#define NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D74FC60)

namespace NapFire
{
	inline static constexpr unsigned int NapFireParticleSystemSource_TypeDefinitionIndex = 18117;

	class NapFireParticleSystemSource : public ::NapFire::NapFireTool
	{
	public:
		::UnityEngine::ParticleSystem* Particles; // 0x18
		::System::Boolean Emitting; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 MaximumParticles; // 0x24
		::System::Single Radius; // 0x28
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* RadiusOverLifetime; // 0x30
		::System::Single SmokeRate; // 0x38
		::System::Single FuelRate; // 0x3C
		::System::Single Temperature; // 0x40
		::System::Single PureSmokeRate; // 0x44
		::UnityEngine::Color Pigment; // 0x48
		::System::Single VelocityInfluence; // 0x58
		::System::Byte _padding2[0x4];
		::UnityEngine::AnimationCurve* SourceOverLifetime; // 0x60
		::System::Int32 _SampledParticleCount_k__BackingField; // 0x68
		::System::Boolean _Truncated_k__BackingField; // 0x6C
		::System::Byte _padding3[0x3];
		::Il2CppArray<::System::Object*>* scratch; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_SampledParticleCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE_GET_SAMPLEDPARTICLECOUNT_OFFSET))(this);
		}

		::System::Void set_SampledParticleCount(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE_SET_SAMPLEDPARTICLECOUNT_OFFSET))(this, value);
		}

		::System::Boolean get_Truncated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE_GET_TRUNCATED_OFFSET))(this);
		}

		::System::Void set_Truncated(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE_SET_TRUNCATED_OFFSET))(this, value);
		}

		::System::Void Gather(::System::Collections::Generic::List_1<::NapFire::ParticleSourcePoint>* output, ::NapFire::NapFireMode mode)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::NapFire::ParticleSourcePoint>*, ::NapFire::NapFireMode))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE_GATHER_OFFSET))(this, output, mode);
		}

		static ::System::Boolean Finite(::UnityEngine::Vector3 v)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE_FINITE_OFFSET))(v);
		}

		static ::System::Boolean Finite_1(::System::Single value)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLESYSTEMSOURCE_FINITE_1_OFFSET))(value);
		}
	};
}
