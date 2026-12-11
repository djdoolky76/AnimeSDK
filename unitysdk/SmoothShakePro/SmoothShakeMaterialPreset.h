#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeBasePreset.h"

namespace SmoothShakePro { class PropertyToShake; }
namespace UnityEngine { class Material; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIALPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C9180)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeMaterialPreset_TypeDefinitionIndex = 60300;

	class SmoothShakeMaterialPreset : public ::SmoothShakePro::ShakeBasePreset
	{
	public:
		::System::Boolean useMaterialFromRenderer; // 0x48
		::System::Byte _padding0[0x7];
		::UnityEngine::Material* material; // 0x50
		::SmoothShakePro::PropertyToShake* propertyToShake; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIALPRESET__CTOR_OFFSET))(this);
		}
	};
}
