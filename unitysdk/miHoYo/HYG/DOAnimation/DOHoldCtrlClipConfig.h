#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOHOLDCTRLCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7A7530)
#define MIHOYO_HYG_DOANIMATION_DOHOLDCTRLCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A7630)
#define MIHOYO_HYG_DOANIMATION_DOHOLDCTRLCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7A7520)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOHoldCtrlClipConfig_TypeDefinitionIndex = 8782;

	class DOHoldCtrlClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::UnityEngine::Vector3 targetDeltaPos; // 0x38
		::UnityEngine::Vector3 deltaRot; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDCTRLCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDCTRLCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDCTRLCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
