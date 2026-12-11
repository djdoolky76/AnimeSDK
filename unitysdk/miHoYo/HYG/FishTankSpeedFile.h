#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class FishTankProgressSpeed; }

#define MIHOYO_HYG_FISHTANKSPEEDFILE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADFF4F0)
#define MIHOYO_HYG_FISHTANKSPEEDFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xADFF440)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankSpeedFile_TypeDefinitionIndex = 5283;

	class FishTankSpeedFile : public ::System::Object
	{
	public:
		::System::UInt32 configId; // 0x10
		::System::Int32 version; // 0x14
		::System::String* axis; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::FishTankProgressSpeed*>* speedByProgress; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKSPEEDFILE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKSPEEDFILE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
