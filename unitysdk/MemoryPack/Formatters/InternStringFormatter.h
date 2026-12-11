#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MEMORYPACK_FORMATTERS_INTERNSTRINGFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D0F920)
#define MEMORYPACK_FORMATTERS_INTERNSTRINGFORMATTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D0F8E0)
#define MEMORYPACK_FORMATTERS_INTERNSTRINGFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0F8D0)

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int InternStringFormatter_TypeDefinitionIndex = 59633;

	class InternStringFormatter
	{
	public:
		static ::MemoryPack::Formatters::InternStringFormatter** StaticGet_Default()
		{
			return (::MemoryPack::Formatters::InternStringFormatter**)Il2CppClass::FromTypeDefinitionIndex(InternStringFormatter_TypeDefinitionIndex)->GetStaticField(0x22E30, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_INTERNSTRINGFORMATTER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_INTERNSTRINGFORMATTER__CCTOR_OFFSET))();
		}

		::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::System::String*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::System::String*&))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_INTERNSTRINGFORMATTER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
