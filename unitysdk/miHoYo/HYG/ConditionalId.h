#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { class SelectorCondition; }

#define MIHOYO_HYG_CONDITIONALID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA446D0)
#define MIHOYO_HYG_CONDITIONALID__CTOR_OFFSET UNITYSDK_OFFSET(0xAA447D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConditionalId_TypeDefinitionIndex = 3829;

	class ConditionalId : public ::System::Object
	{
	public:
		::miHoYo::HYG::SelectorCondition* conditionWrapper; // 0x10
		::System::UInt64 id; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONALID__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONALID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
