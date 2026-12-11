#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_RANDOMSTATEINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB727980)
#define MIHOYO_HYG_ENTITIES_RANDOMSTATEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB727920)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int RandomStateInfo_TypeDefinitionIndex = 8582;

	class RandomStateInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag IdleStateTag; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* SpecialStateTags; // 0x18
		::System::Single IdleDuration; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_RANDOMSTATEINFO__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_RANDOMSTATEINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
