#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEMORYPACK_FORMATTERS_TUPLEFORMATTERTYPES__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D11220)

namespace MemoryPack::Formatters
{
	inline static constexpr unsigned int TupleFormatterTypes_TypeDefinitionIndex = 59653;

	class TupleFormatterTypes : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>** StaticGet_TupleFormatters()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(TupleFormatterTypes_TypeDefinitionIndex)->GetStaticField(0x22E40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_FORMATTERS_TUPLEFORMATTERTYPES__CCTOR_OFFSET))();
		}
	};
}
