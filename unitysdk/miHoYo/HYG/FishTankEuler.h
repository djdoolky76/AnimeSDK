#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_FISHTANKEULER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5EF3D0)
#define MIHOYO_HYG_FISHTANKEULER__CTOR_OFFSET UNITYSDK_OFFSET(0xB5EF4A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankEuler_TypeDefinitionIndex = 8150;

	class FishTankEuler : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 euler; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKEULER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKEULER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
