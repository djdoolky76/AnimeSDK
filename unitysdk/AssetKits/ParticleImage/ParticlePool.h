#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace AssetKits::ParticleImage { class Particle; }
namespace AssetKits::ParticleImage { class ParticleImage; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ASSETKITS_PARTICLEIMAGE_PARTICLEPOOL_GET_OFFSET UNITYSDK_OFFSET(0x144B2050)
#define ASSETKITS_PARTICLEIMAGE_PARTICLEPOOL_RELEASE_OFFSET UNITYSDK_OFFSET(0x144AD720)
#define ASSETKITS_PARTICLEIMAGE_PARTICLEPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x144AFEF0)

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int ParticlePool_TypeDefinitionIndex = 59703;

	class ParticlePool : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::AssetKits::ParticleImage::Particle*>* _particles; // 0x10
		::AssetKits::ParticleImage::ParticleImage* _source; // 0x18

		::System::Void _ctor(::System::Int32 FA172B34FBD2D791, ::AssetKits::ParticleImage::ParticleImage* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::AssetKits::ParticleImage::ParticleImage*))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLEPOOL__CTOR_OFFSET))(this, FA172B34FBD2D791, FF234AD3F764F6AB);
		}

		::AssetKits::ParticleImage::Particle* Get()
		{
			return ((::AssetKits::ParticleImage::Particle*(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLEPOOL_GET_OFFSET))(this);
		}

		::System::Void Release(::AssetKits::ParticleImage::Particle* BE06697397A5DF46)
		{
			return ((::System::Void(*)(::PVOID, ::AssetKits::ParticleImage::Particle*))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLEPOOL_RELEASE_OFFSET))(this, BE06697397A5DF46);
		}
	};
}
