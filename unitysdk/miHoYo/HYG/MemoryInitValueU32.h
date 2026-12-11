#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/MemoryInitValueBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_MEMORYINITVALUEU32_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x884A600)
#define MIHOYO_HYG_MEMORYINITVALUEU32_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x884A6F0)
#define MIHOYO_HYG_MEMORYINITVALUEU32__CTOR_OFFSET UNITYSDK_OFFSET(0x884A6E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MemoryInitValueU32_TypeDefinitionIndex = 19371;

	class MemoryInitValueU32 : public ::miHoYo::HYG::MemoryInitValueBase
	{
	public:
		::System::UInt32 value; // 0x10
		::System::Boolean isRegisterTime; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYINITVALUEU32__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::MemoryInitValueBase* DeepCopy()
		{
			return ((::miHoYo::HYG::MemoryInitValueBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYINITVALUEU32_DEEPCOPY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYINITVALUEU32_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
