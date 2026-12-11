#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Dyeing { class ColorGroupData; }

#define MIHOYO_HYG_DYEING_COLORGROUPDATAFILE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA830220)
#define MIHOYO_HYG_DYEING_COLORGROUPDATAFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xA830190)

namespace miHoYo::HYG::Dyeing
{
	inline static constexpr unsigned int ColorGroupDataFile_TypeDefinitionIndex = 3178;

	class ColorGroupDataFile : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorGroupData*>* colorGroups; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_COLORGROUPDATAFILE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_COLORGROUPDATAFILE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
