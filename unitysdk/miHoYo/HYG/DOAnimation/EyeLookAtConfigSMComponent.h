#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_EYELOOKATCONFIGSMCOMPONENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB8D800)
#define MIHOYO_HYG_DOANIMATION_EYELOOKATCONFIGSMCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8D8E0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int EyeLookAtConfigSMComponent_TypeDefinitionIndex = 10132;

	class EyeLookAtConfigSMComponent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_EYELOOKATCONFIGSMCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_EYELOOKATCONFIGSMCOMPONENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
