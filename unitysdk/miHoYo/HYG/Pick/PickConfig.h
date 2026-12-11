#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PICK_PICKCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB85010)
#define MIHOYO_HYG_PICK_PICKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBB85130)

namespace miHoYo::HYG::Pick
{
	inline static constexpr unsigned int PickConfig_TypeDefinitionIndex = 10106;

	class PickConfig : public ::System::Object
	{
	public:
		::System::Single longPressThreshold; // 0x10
		::System::Single areaPickRadius; // 0x14
		::System::Int32 areaPickMaxBatchSize; // 0x18
		::System::Byte _padding0[0x4];
		::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>* areaPickTagBlacklist; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PICK_PICKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PICK_PICKCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
