#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/ParticleLayoutId.h"
#include "unitysdk/GPUParticles/ParticleOptionalField.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define GPUPARTICLES_PARTICLELAYOUT_HASCOMMON_1_OFFSET UNITYSDK_OFFSET(0x217F0C50)
#define GPUPARTICLES_PARTICLELAYOUT_HASCOMMON_OFFSET UNITYSDK_OFFSET(0x217F0C10)
#define GPUPARTICLES_PARTICLELAYOUT_HASRARE_OFFSET UNITYSDK_OFFSET(0x217F0C20)
#define GPUPARTICLES_PARTICLELAYOUT_KEYWORDFOR_OFFSET UNITYSDK_OFFSET(0x217F0C80)
#define GPUPARTICLES_PARTICLELAYOUT_RESOLVE_OFFSET UNITYSDK_OFFSET(0x217F0C30)
#define GPUPARTICLES_PARTICLELAYOUT_STRIDEFOR_OFFSET UNITYSDK_OFFSET(0x217F0C60)

namespace GPUParticles
{
	inline static constexpr unsigned int ParticleLayout_TypeDefinitionIndex = 18517;

	class ParticleLayout : public ::System::Object
	{
	public:
		static ::System::Boolean HasCommon(::GPUParticles::ParticleOptionalField fields)
		{
			return ((::System::Boolean(*)(::GPUParticles::ParticleOptionalField))((::PBYTE)hIl2Cpp + GPUPARTICLES_PARTICLELAYOUT_HASCOMMON_OFFSET))(fields);
		}

		static ::System::Boolean HasRare(::GPUParticles::ParticleOptionalField fields)
		{
			return ((::System::Boolean(*)(::GPUParticles::ParticleOptionalField))((::PBYTE)hIl2Cpp + GPUPARTICLES_PARTICLELAYOUT_HASRARE_OFFSET))(fields);
		}

		static ::GPUParticles::ParticleLayoutId Resolve(::GPUParticles::ParticleOptionalField fields)
		{
			return ((::GPUParticles::ParticleLayoutId(*)(::GPUParticles::ParticleOptionalField))((::PBYTE)hIl2Cpp + GPUPARTICLES_PARTICLELAYOUT_RESOLVE_OFFSET))(fields);
		}

		static ::System::Boolean HasCommon_1(::GPUParticles::ParticleLayoutId layout)
		{
			return ((::System::Boolean(*)(::GPUParticles::ParticleLayoutId))((::PBYTE)hIl2Cpp + GPUPARTICLES_PARTICLELAYOUT_HASCOMMON_1_OFFSET))(layout);
		}

		static ::System::Int32 StrideFor(::GPUParticles::ParticleLayoutId layout)
		{
			return ((::System::Int32(*)(::GPUParticles::ParticleLayoutId))((::PBYTE)hIl2Cpp + GPUPARTICLES_PARTICLELAYOUT_STRIDEFOR_OFFSET))(layout);
		}

		static ::System::String* KeywordFor(::GPUParticles::ParticleLayoutId layout)
		{
			return ((::System::String*(*)(::GPUParticles::ParticleLayoutId))((::PBYTE)hIl2Cpp + GPUPARTICLES_PARTICLELAYOUT_KEYWORDFOR_OFFSET))(layout);
		}
	};
}
