#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DreamTransitionType.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_PTDREAMTRANSITIONCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F08360)
#define MIHOYO_HYG_PERFORMANCE_PTDREAMTRANSITIONCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0x9F08470)
#define MIHOYO_HYG_PERFORMANCE_PTDREAMTRANSITIONCLIP_START_OFFSET UNITYSDK_OFFSET(0x9F08580)
#define MIHOYO_HYG_PERFORMANCE_PTDREAMTRANSITIONCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x9F08530)
#define MIHOYO_HYG_PERFORMANCE_PTDREAMTRANSITIONCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F08570)
#define MIHOYO_HYG_PERFORMANCE_PTDREAMTRANSITIONCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0x9F086B0)
#define MIHOYO_HYG_PERFORMANCE_PTDREAMTRANSITIONCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0x9F08520)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTDreamTransitionClip_TypeDefinitionIndex = 23371;

	class PTDreamTransitionClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::miHoYo::HYG::Performance::DreamTransitionType _transitionType; // 0x28
		::System::Boolean _hideBlackScreenWhenUiReady; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDREAMTRANSITIONCLIP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDREAMTRANSITIONCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDREAMTRANSITIONCLIP_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDREAMTRANSITIONCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDREAMTRANSITIONCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDREAMTRANSITIONCLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDREAMTRANSITIONCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}
	};
}
