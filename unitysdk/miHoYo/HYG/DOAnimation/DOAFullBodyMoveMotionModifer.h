#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveUpdateRotationMode.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveUpdateVelocityMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOAFULLBODYMOVEMOTIONMODIFER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85AA270)
#define MIHOYO_HYG_DOANIMATION_DOAFULLBODYMOVEMOTIONMODIFER__CTOR_OFFSET UNITYSDK_OFFSET(0x85AA3B0)
#define MIHOYO_HYG_DOANIMATION_DOAFULLBODYMOVEMOTIONMODIFER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85AA3A0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAFullBodyMoveMotionModifer_TypeDefinitionIndex = 103;

	class DOAFullBodyMoveMotionModifer : public ::miHoYo::HYG::DOAnimation::DOAModifier
	{
	public:
		::System::Single warpScale; // 0x10
		::System::Boolean forceUseNoCollision; // 0x14
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::MoveUpdateVelocityMode moveVelocityMode; // 0x18
		::miHoYo::HYG::Entities::MoveUpdateRotationMode moveRotMode; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAFULLBODYMOVEMOTIONMODIFER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAFULLBODYMOVEMOTIONMODIFER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAFULLBODYMOVEMOTIONMODIFER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
