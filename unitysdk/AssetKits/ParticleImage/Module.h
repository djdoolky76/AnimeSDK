#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define ASSETKITS_PARTICLEIMAGE_MODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x1449A580)

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int Module_TypeDefinitionIndex = 59682;

	struct alignas(4) Module
	{
		::System::Boolean enabled; // 0x10

		::System::Void _ctor(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_MODULE__CTOR_OFFSET))(this, A22745965382A559);
		}
	};
}
