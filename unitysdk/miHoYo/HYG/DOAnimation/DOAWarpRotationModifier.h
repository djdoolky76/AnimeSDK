#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOAWARPROTATIONMODIFIER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA291680)
#define MIHOYO_HYG_DOANIMATION_DOAWARPROTATIONMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xA291760)
#define MIHOYO_HYG_DOANIMATION_DOAWARPROTATIONMODIFIER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA291770)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAWarpRotationModifier_TypeDefinitionIndex = 24387;

	class DOAWarpRotationModifier : public ::miHoYo::HYG::DOAnimation::DOAModifier
	{
	public:
		::System::Single rotWarpStart; // 0x10
		::System::Single animWarpAngle; // 0x14
		::System::Single rotWarpEnd; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAWARPROTATIONMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAWARPROTATIONMODIFIER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAWARPROTATIONMODIFIER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
