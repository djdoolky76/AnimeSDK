#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DOAnimation { class DOAnimationContent; }

#define MIHOYO_HYG_DOANIMATION_DOCAMERAANIMATIONCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB59FE0)
#define MIHOYO_HYG_DOANIMATION_DOCAMERAANIMATIONCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAB5A0F0)
#define MIHOYO_HYG_DOANIMATION_DOCAMERAANIMATIONCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB59FD0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOCameraAnimationClipConfig_TypeDefinitionIndex = 4273;

	class DOCameraAnimationClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::miHoYo::HYG::DOAnimation::DOAnimationContent* content; // 0x38
		::System::Boolean needBlend; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOCAMERAANIMATIONCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOCAMERAANIMATIONCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOCAMERAANIMATIONCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
