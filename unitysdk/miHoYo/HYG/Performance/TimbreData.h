#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_TIMBREDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D1DBD0)
#define MIHOYO_HYG_PERFORMANCE_TIMBREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9D1DBC0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int TimbreData_TypeDefinitionIndex = 22815;

	class TimbreData : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TIMBREDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TIMBREDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
