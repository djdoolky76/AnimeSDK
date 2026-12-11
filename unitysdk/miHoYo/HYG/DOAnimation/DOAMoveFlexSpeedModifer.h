#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOAMOVEFLEXSPEEDMODIFER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD220B40)
#define MIHOYO_HYG_DOANIMATION_DOAMOVEFLEXSPEEDMODIFER__CTOR_OFFSET UNITYSDK_OFFSET(0xD220B30)
#define MIHOYO_HYG_DOANIMATION_DOAMOVEFLEXSPEEDMODIFER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD220B20)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAMoveFlexSpeedModifer_TypeDefinitionIndex = 17682;

	class DOAMoveFlexSpeedModifer : public ::miHoYo::HYG::DOAnimation::DOAModifier
	{
	public:
		::System::Single flexSpeed; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAMOVEFLEXSPEEDMODIFER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAMOVEFLEXSPEEDMODIFER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAMOVEFLEXSPEEDMODIFER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
