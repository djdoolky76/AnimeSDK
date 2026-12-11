#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_EDITOR_PERFORMANCETEXTVALIDATECONFIG_IGNORENODEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA9BACE0)

namespace miHoYo::HYG::Performance::Editor
{
	inline static constexpr unsigned int PerformanceTextValidateConfig_IgnoreNodeEntry_TypeDefinitionIndex = 433;

	class PerformanceTextValidateConfig_IgnoreNodeEntry : public ::System::Object
	{
	public:
		::System::UInt64 graphId; // 0x10
		::System::UInt32 nodeId; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* reason; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EDITOR_PERFORMANCETEXTVALIDATECONFIG_IGNORENODEENTRY__CTOR_OFFSET))(this);
		}
	};
}
