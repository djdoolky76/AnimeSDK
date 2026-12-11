#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD583B20)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD583B60)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM___C__GENERATETRAILINGHEADERCHUNK_B__23_0_OFFSET UNITYSDK_OFFSET(0xD583B70)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int TrailingHeadersWrapperStream___c_TypeDefinitionIndex = 40946;

	class TrailingHeadersWrapperStream___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>** StaticGet___9__23_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TrailingHeadersWrapperStream___c_TypeDefinitionIndex)->GetStaticField(0x13D8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TrailingHeadersWrapperStream___c_TypeDefinitionIndex)->GetStaticField(0x13E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM___C__CTOR_OFFSET))(this);
		}

		::System::String* _GenerateTrailingHeaderChunk_b__23_0(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> A42CCA6CD7B6EB0C)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM___C__GENERATETRAILINGHEADERCHUNK_B__23_0_OFFSET))(this, A42CCA6CD7B6EB0C);
		}
	};
}
