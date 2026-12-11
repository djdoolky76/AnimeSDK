#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DYEING_MATERIALSLOTLOCATOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5F7920)
#define MIHOYO_HYG_DYEING_MATERIALSLOTLOCATOR_ISVALID_OFFSET UNITYSDK_OFFSET(0xB5F7870)
#define MIHOYO_HYG_DYEING_MATERIALSLOTLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB5F7860)

namespace miHoYo::HYG::Dyeing
{
	inline static constexpr unsigned int MaterialSlotLocator_TypeDefinitionIndex = 8174;

	class MaterialSlotLocator : public ::System::Object
	{
	public:
		::System::Int32 bodyPartId; // 0x10
		::System::Int32 slotIndex; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_MATERIALSLOTLOCATOR__CTOR_OFFSET))(this);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_MATERIALSLOTLOCATOR_ISVALID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_MATERIALSLOTLOCATOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
