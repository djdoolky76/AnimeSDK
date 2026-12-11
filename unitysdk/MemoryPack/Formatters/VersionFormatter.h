#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Version; }

#define MEMORYPACK_FORMATTERS_VERSIONFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D09940)
#define MEMORYPACK_FORMATTERS_VERSIONFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D09930)

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int VersionFormatter_TypeDefinitionIndex = 59574;

	class VersionFormatter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_VERSIONFORMATTER__CTOR_OFFSET))(this);
		}

		::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::System::Version*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::System::Version*&))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_VERSIONFORMATTER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
