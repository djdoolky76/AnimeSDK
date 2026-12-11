#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_GROUNDINGCONFIGSMCOMPONENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA28A490)
#define MIHOYO_HYG_DOANIMATION_GROUNDINGCONFIGSMCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA28A480)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int GroundingConfigSMComponent_TypeDefinitionIndex = 24371;

	class GroundingConfigSMComponent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_GROUNDINGCONFIGSMCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_GROUNDINGCONFIGSMCOMPONENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
