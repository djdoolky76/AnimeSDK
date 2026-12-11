#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_FISHTANKSEGMENTSPEED_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC78F60)
#define MIHOYO_HYG_FISHTANKSEGMENTSPEED__CTOR_OFFSET UNITYSDK_OFFSET(0xCC78F50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankSegmentSpeed_TypeDefinitionIndex = 15828;

	class FishTankSegmentSpeed : public ::System::Object
	{
	public:
		::System::Int32 index; // 0x10
		::System::Single speed; // 0x14
		::System::Int32 ease; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKSEGMENTSPEED__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKSEGMENTSPEED_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
