#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/DebugTool/ATLDebugRecordType.h"

namespace System { class String; }

#define MIHOYO_HYG_DEBUGTOOL_ATLDEBUGRECORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC3B0220)
#define MIHOYO_HYG_DEBUGTOOL_ATLDEBUGRECORD___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC3B0530)

namespace miHoYo::HYG::DebugTool
{
	inline static constexpr unsigned int ATLDebugRecord_TypeDefinitionIndex = 12633;

	struct alignas(8) ATLDebugRecord
	{
		::System::Int32 frameCount; // 0x10
		::System::Single timestamp; // 0x14
		::miHoYo::HYG::DebugTool::ATLDebugRecordType type; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* typeName; // 0x20
		::System::String* content; // 0x28
		::System::String* stackTrace; // 0x30

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_ATLDEBUGRECORD_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_ATLDEBUGRECORD___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
