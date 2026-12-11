#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_FISHTANKPROGRESSSPEED_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD2A3B0)
#define MIHOYO_HYG_FISHTANKPROGRESSSPEED__CTOR_OFFSET UNITYSDK_OFFSET(0xAD2A470)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankProgressSpeed_TypeDefinitionIndex = 4991;

	class FishTankProgressSpeed : public ::System::Object
	{
	public:
		::System::Single progress; // 0x10
		::System::Single speed; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKPROGRESSSPEED__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKPROGRESSSPEED_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
