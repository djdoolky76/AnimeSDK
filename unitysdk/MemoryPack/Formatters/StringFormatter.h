#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MEMORYPACK_FORMATTERS_STRINGFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D0ED60)
#define MEMORYPACK_FORMATTERS_STRINGFORMATTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D0EED0)
#define MEMORYPACK_FORMATTERS_STRINGFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0CDE0)

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int StringFormatter_TypeDefinitionIndex = 59619;

	class StringFormatter
	{
	public:
		static ::MemoryPack::Formatters::StringFormatter** StaticGet_Default()
		{
			return (::MemoryPack::Formatters::StringFormatter**)Il2CppClass::FromTypeDefinitionIndex(StringFormatter_TypeDefinitionIndex)->GetStaticField(0x22E38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_STRINGFORMATTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_STRINGFORMATTER__CTOR_OFFSET))(this);
		}

		::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::System::String*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::System::String*&))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_STRINGFORMATTER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
