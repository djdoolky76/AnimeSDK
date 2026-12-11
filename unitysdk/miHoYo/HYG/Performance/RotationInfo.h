#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_ROTATIONINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF81DA0)
#define MIHOYO_HYG_PERFORMANCE_ROTATIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAF81E40)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int RotationInfo_TypeDefinitionIndex = 5658;

	class RotationInfo : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ROTATIONINFO__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ROTATIONINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
