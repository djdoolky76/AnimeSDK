#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveState.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOAMOVEMODIFIER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA17C10)
#define MIHOYO_HYG_DOANIMATION_DOAMOVEMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xCA17BF0)
#define MIHOYO_HYG_DOANIMATION_DOAMOVEMODIFIER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA17C00)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAMoveModifier_TypeDefinitionIndex = 15250;

	class DOAMoveModifier : public ::miHoYo::HYG::DOAnimation::DOAModifier
	{
	public:
		::miHoYo::HYG::Entities::NewMoveState moveState; // 0x10
		::miHoYo::HYG::Entities::MoveType moveType; // 0x14
		::System::Single maxMoveRotSpeed; // 0x18
		::System::Single moveRotSpeed; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAMOVEMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAMOVEMODIFIER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAMOVEMODIFIER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
