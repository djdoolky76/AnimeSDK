#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class FishTankProgressSpeed; }

#define MIHOYO_HYG_FISHTANKSPEEDPROFILE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF0AED0)
#define MIHOYO_HYG_FISHTANKSPEEDPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF0AFB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankSpeedProfile_TypeDefinitionIndex = 696;

	class FishTankSpeedProfile : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankProgressSpeed*>* speedByProgress; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKSPEEDPROFILE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKSPEEDPROFILE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
