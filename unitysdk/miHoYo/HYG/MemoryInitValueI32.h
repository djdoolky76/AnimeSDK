#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/MemoryInitValueBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_MEMORYINITVALUEI32_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0xBD68410)
#define MIHOYO_HYG_MEMORYINITVALUEI32_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD68360)
#define MIHOYO_HYG_MEMORYINITVALUEI32__CTOR_OFFSET UNITYSDK_OFFSET(0xBD68350)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MemoryInitValueI32_TypeDefinitionIndex = 10657;

	class MemoryInitValueI32 : public ::miHoYo::HYG::MemoryInitValueBase
	{
	public:
		::System::Int32 value; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYINITVALUEI32__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYINITVALUEI32_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::MemoryInitValueBase* DeepCopy()
		{
			return ((::miHoYo::HYG::MemoryInitValueBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYINITVALUEI32_DEEPCOPY_OFFSET))(this);
		}
	};
}
