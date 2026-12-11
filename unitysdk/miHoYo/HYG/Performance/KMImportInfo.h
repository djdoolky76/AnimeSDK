#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_KMIMPORTINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7CB420)
#define MIHOYO_HYG_PERFORMANCE_KMIMPORTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB7CB540)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int KMImportInfo_TypeDefinitionIndex = 8882;

	class KMImportInfo : public ::System::Object
	{
	public:
		::System::UInt32 kmPageId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* kmEncId; // 0x18
		::System::String* sheetName; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_KMIMPORTINFO__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_KMIMPORTINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
