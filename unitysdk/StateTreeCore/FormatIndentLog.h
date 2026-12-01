#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define STATETREECORE_FORMATINDENTLOG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA28AC0)
#define STATETREECORE_FORMATINDENTLOG__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

namespace StateTreeCore
{
	inline static constexpr unsigned int FormatIndentLog_TypeDefinitionIndex = 31931;

	struct alignas(4) FormatIndentLog
	{
		::System::Int32 _count; // 0x10

		::System::Void _ctor(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_FORMATINDENTLOG__CTOR_OFFSET))(this, count);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_FORMATINDENTLOG_TOSTRING_OFFSET))(this);
		}
	};
}
