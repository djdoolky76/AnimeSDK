#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/MemoryInitValueBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_MEMORYINITVALUEU64_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0xAC55320)
#define MIHOYO_HYG_MEMORYINITVALUEU64_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC55250)
#define MIHOYO_HYG_MEMORYINITVALUEU64__CTOR_OFFSET UNITYSDK_OFFSET(0xAC55310)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MemoryInitValueU64_TypeDefinitionIndex = 4662;

	class MemoryInitValueU64 : public ::miHoYo::HYG::MemoryInitValueBase
	{
	public:
		::System::UInt64 value; // 0x10
		::System::Boolean isRegisterTime; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYINITVALUEU64__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYINITVALUEU64_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::MemoryInitValueBase* DeepCopy()
		{
			return ((::miHoYo::HYG::MemoryInitValueBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYINITVALUEU64_DEEPCOPY_OFFSET))(this);
		}
	};
}
