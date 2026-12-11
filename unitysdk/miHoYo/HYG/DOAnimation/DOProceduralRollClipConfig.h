#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIPCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0xB21DCB0)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB21DB10)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIPCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0xB21D890)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIPCONFIG_START_OFFSET UNITYSDK_OFFSET(0xB21D930)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIPCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0xB21DA70)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB21D9D0)
#define MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB21DCA0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOProceduralRollClipConfig_TypeDefinitionIndex = 6730;

	class DOProceduralRollClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::String* bindingPointSocketName; // 0x38
		::System::Single idleRollSpeed; // 0x40
		::UnityEngine::Vector3 rotationAxis; // 0x44
		::System::Single smoothingTime; // 0x50
		::System::Int32 direction; // 0x54
		::System::Single speedScale; // 0x58
		::System::Single maxDegreesPerSecond; // 0x5C
		::System::Boolean isLoop; // 0x60
		::System::Byte _padding0[0x3];
		::System::Single fallbackRadius; // 0x64
		::System::Single radius; // 0x68
		::System::Single editorPreviewSpeed; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIPCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIPCONFIG_START_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIPCONFIG_VALID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOPROCEDURALROLLCLIPCONFIG_DURATION_OFFSET))(this);
		}
	};
}
