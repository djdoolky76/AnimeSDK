#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MEMORYPACK_FORMATTERS_UTF8STRINGFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D09340)
#define MEMORYPACK_FORMATTERS_UTF8STRINGFORMATTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D092F0)
#define MEMORYPACK_FORMATTERS_UTF8STRINGFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D09330)

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int Utf8StringFormatter_TypeDefinitionIndex = 59565;

	class Utf8StringFormatter
	{
	public:
		static ::MemoryPack::Formatters::Utf8StringFormatter** StaticGet_Default()
		{
			return (::MemoryPack::Formatters::Utf8StringFormatter**)Il2CppClass::FromTypeDefinitionIndex(Utf8StringFormatter_TypeDefinitionIndex)->GetStaticField(0x22E58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_UTF8STRINGFORMATTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_UTF8STRINGFORMATTER__CTOR_OFFSET))(this);
		}

		::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::System::String*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::System::String*&))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_UTF8STRINGFORMATTER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
