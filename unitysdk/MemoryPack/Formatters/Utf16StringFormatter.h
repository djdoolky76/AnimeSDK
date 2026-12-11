#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MEMORYPACK_FORMATTERS_UTF16STRINGFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D10CB0)
#define MEMORYPACK_FORMATTERS_UTF16STRINGFORMATTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D10C60)
#define MEMORYPACK_FORMATTERS_UTF16STRINGFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D10CA0)

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int Utf16StringFormatter_TypeDefinitionIndex = 59644;

	class Utf16StringFormatter
	{
	public:
		static ::MemoryPack::Formatters::Utf16StringFormatter** StaticGet_Default()
		{
			return (::MemoryPack::Formatters::Utf16StringFormatter**)Il2CppClass::FromTypeDefinitionIndex(Utf16StringFormatter_TypeDefinitionIndex)->GetStaticField(0x22E50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_UTF16STRINGFORMATTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_UTF16STRINGFORMATTER__CTOR_OFFSET))(this);
		}

		::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::System::String*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::System::String*&))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_UTF16STRINGFORMATTER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
