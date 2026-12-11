#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/VelocityEase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_SEGMENTSPEED_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA58610)
#define MIHOYO_HYG_ENTITIES_SEGMENTSPEED__CTOR_OFFSET UNITYSDK_OFFSET(0xAA58720)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SegmentSpeed_TypeDefinitionIndex = 3870;

	class SegmentSpeed : public ::System::Object
	{
	public:
		::System::Int32 index; // 0x10
		::System::Single speed; // 0x14
		::miHoYo::HYG::Entities::VelocityEase ease; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SEGMENTSPEED__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SEGMENTSPEED_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
