#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Globalization { class CultureInfo; }

#define MEMORYPACK_FORMATTERS_CULTUREINFOFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D11790)
#define MEMORYPACK_FORMATTERS_CULTUREINFOFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0CE30)

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int CultureInfoFormatter_TypeDefinitionIndex = 59660;

	class CultureInfoFormatter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_CULTUREINFOFORMATTER__CTOR_OFFSET))(this);
		}

		::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::System::Globalization::CultureInfo*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::System::Globalization::CultureInfo*&))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_CULTUREINFOFORMATTER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
