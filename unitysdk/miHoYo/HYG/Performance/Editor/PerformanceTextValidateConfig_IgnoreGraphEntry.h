#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_EDITOR_PERFORMANCETEXTVALIDATECONFIG_IGNOREGRAPHENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA9BACD0)

namespace miHoYo::HYG::Performance::Editor
{
	inline static constexpr unsigned int PerformanceTextValidateConfig_IgnoreGraphEntry_TypeDefinitionIndex = 432;

	class PerformanceTextValidateConfig_IgnoreGraphEntry : public ::System::Object
	{
	public:
		::System::UInt64 graphId; // 0x10
		::System::String* reason; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EDITOR_PERFORMANCETEXTVALIDATECONFIG_IGNOREGRAPHENTRY__CTOR_OFFSET))(this);
		}
	};
}
