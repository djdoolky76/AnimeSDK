#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace System::Text::RegularExpressions { class Regex; }

#define MEMORYPACK_FORMATTERS_TYPEFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D0BA70)
#define MEMORYPACK_FORMATTERS_TYPEFORMATTER_SHORTTYPENAMEREGEX_OFFSET UNITYSDK_OFFSET(0x13D0BC80)
#define MEMORYPACK_FORMATTERS_TYPEFORMATTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D0BC20)
#define MEMORYPACK_FORMATTERS_TYPEFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0BA60)

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int TypeFormatter_TypeDefinitionIndex = 59604;

	class TypeFormatter
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet__shortTypeNameRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(TypeFormatter_TypeDefinitionIndex)->GetStaticField(0x22E48, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_TYPEFORMATTER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_TYPEFORMATTER__CCTOR_OFFSET))();
		}

		::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::System::Type*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::System::Type*&))((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_TYPEFORMATTER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}

		static ::System::Text::RegularExpressions::Regex* ShortTypeNameRegex()
		{
			return ((::System::Text::RegularExpressions::Regex*(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_TYPEFORMATTER_SHORTTYPENAMEREGEX_OFFSET))();
		}
	};
}
