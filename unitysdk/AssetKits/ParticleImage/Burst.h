#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ASSETKITS_PARTICLEIMAGE_BURST__CTOR_OFFSET UNITYSDK_OFFSET(0x144B00D0)

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int Burst_TypeDefinitionIndex = 59713;

	class Burst : public ::System::Object
	{
	public:
		::System::Single time; // 0x10
		::System::Int32 count; // 0x14
		::System::Boolean used; // 0x18

		::System::Void _ctor(::System::Single E593720934ACDA9A, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_BURST__CTOR_OFFSET))(this, E593720934ACDA9A, A8641AFB2F850245);
		}
	};
}
