#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_LOOKATCONFIGSMCOMPONENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCA35B0)
#define MIHOYO_HYG_DOANIMATION_LOOKATCONFIGSMCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xBCA3690)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int LookAtConfigSMComponent_TypeDefinitionIndex = 10400;

	class LookAtConfigSMComponent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_LOOKATCONFIGSMCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_LOOKATCONFIGSMCOMPONENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
