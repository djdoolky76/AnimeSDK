#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Dyeing { class ColorBlockData; }

#define MIHOYO_HYG_DYEING_COLORBLOCKDATAFILE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3FC700)
#define MIHOYO_HYG_DYEING_COLORBLOCKDATAFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3FC670)

namespace miHoYo::HYG::Dyeing
{
	inline static constexpr unsigned int ColorBlockDataFile_TypeDefinitionIndex = 18389;

	class ColorBlockDataFile : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>* colorBlocks; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_COLORBLOCKDATAFILE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_COLORBLOCKDATAFILE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
