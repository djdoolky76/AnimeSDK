#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class TimeZoneInfo; }

#define MEMORYPACK_FORMATTERS_TIMEZONEINFOFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D0EBF0)
#define MEMORYPACK_FORMATTERS_TIMEZONEINFOFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0CE00)

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int TimeZoneInfoFormatter_TypeDefinitionIndex = 59618;

	class TimeZoneInfoFormatter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_TIMEZONEINFOFORMATTER__CTOR_OFFSET))(this);
		}

		::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::System::TimeZoneInfo*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::System::TimeZoneInfo*&))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_TIMEZONEINFOFORMATTER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
