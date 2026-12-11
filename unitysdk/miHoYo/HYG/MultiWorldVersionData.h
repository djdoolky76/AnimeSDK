#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_MULTIWORLDVERSIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC7BB60)
#define MIHOYO_HYG_MULTIWORLDVERSIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCC7BB50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MultiWorldVersionData_TypeDefinitionIndex = 15843;

	class MultiWorldVersionData : public ::System::Object
	{
	public:
		::System::UInt32 repCheckVersion; // 0x10
		::System::UInt32 multiWorldVersion; // 0x14
		::System::UInt32 repClientVersion; // 0x18
		::System::Int32 repWireVersion; // 0x1C
		::System::UInt32 resourceVersion; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIWORLDVERSIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIWORLDVERSIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
