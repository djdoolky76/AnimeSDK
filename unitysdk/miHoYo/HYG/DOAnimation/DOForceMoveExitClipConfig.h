#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBAF140)
#define MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBBAF110)
#define MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBAF100)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOForceMoveExitClipConfig_TypeDefinitionIndex = 10196;

	class DOForceMoveExitClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::Boolean isInertia; // 0x38
		::System::Byte _padding0[0x3];
		::System::Single transitionDuration; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
