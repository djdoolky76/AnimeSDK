#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"

#define MIHOYO_HYG_PERFORMANCE_PTBLANKCLIP_START_OFFSET UNITYSDK_OFFSET(0x9E27380)
#define MIHOYO_HYG_PERFORMANCE_PTBLANKCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x9E27440)
#define MIHOYO_HYG_PERFORMANCE_PTBLANKCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0x9E27480)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTBlankClip_TypeDefinitionIndex = 23077;

	class PTBlankClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTBLANKCLIP__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTBLANKCLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTBLANKCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}
	};
}
