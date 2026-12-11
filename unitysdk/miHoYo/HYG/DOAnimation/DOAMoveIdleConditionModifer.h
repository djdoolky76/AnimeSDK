#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveUpdateVelocityMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOAMOVEIDLECONDITIONMODIFER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8794900)
#define MIHOYO_HYG_DOANIMATION_DOAMOVEIDLECONDITIONMODIFER__CTOR_OFFSET UNITYSDK_OFFSET(0x8794A00)
#define MIHOYO_HYG_DOANIMATION_DOAMOVEIDLECONDITIONMODIFER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x87948F0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAMoveIdleConditionModifer_TypeDefinitionIndex = 19242;

	class DOAMoveIdleConditionModifer : public ::miHoYo::HYG::DOAnimation::DOAModifier
	{
	public:
		::miHoYo::HYG::Entities::MoveUpdateVelocityMode moveVelocityMode; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAMOVEIDLECONDITIONMODIFER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAMOVEIDLECONDITIONMODIFER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAMOVEIDLECONDITIONMODIFER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
