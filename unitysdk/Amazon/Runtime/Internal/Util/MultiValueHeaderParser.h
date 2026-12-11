#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER_ADVANCEINDEXIFCOMMA_OFFSET UNITYSDK_OFFSET(0xD629CC0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER_READQUOTEDVALUE_OFFSET UNITYSDK_OFFSET(0xD629EE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER_READUNQUOTEDVALUE_OFFSET UNITYSDK_OFFSET(0xD629B30)
#define AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER_READVALUE_OFFSET UNITYSDK_OFFSET(0xD629DF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER_TODATETIMELIST_OFFSET UNITYSDK_OFFSET(0xD62A340)
#define AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER_TOSTRINGLIST_OFFSET UNITYSDK_OFFSET(0xD62A160)
#define AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD62A150)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int MultiValueHeaderParser_TypeDefinitionIndex = 41469;

	class MultiValueHeaderParser : public ::System::Object
	{
	public:
		static ::System::Char* StaticGet_Delimiter()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MultiValueHeaderParser_TypeDefinitionIndex)->GetStaticField(0x204, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER__CCTOR_OFFSET))();
		}

		static ::System::Tuple_2<::System::String*, ::System::Int32>* ReadUnquotedValue(::Il2CppArray<::System::Byte>* ED98CF975E7FF3B0, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Tuple_2<::System::String*, ::System::Int32>*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER_READUNQUOTEDVALUE_OFFSET))(ED98CF975E7FF3B0, B767C25FFE5994C1);
		}

		static ::System::Tuple_2<::System::String*, ::System::Int32>* ReadValue(::Il2CppArray<::System::Byte>* ED98CF975E7FF3B0, ::System::Int32 E9E3B03BA11B2F4B)
		{
			return ((::System::Tuple_2<::System::String*, ::System::Int32>*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER_READVALUE_OFFSET))(ED98CF975E7FF3B0, E9E3B03BA11B2F4B);
		}

		static ::System::Int32 AdvanceIndexIfComma(::Il2CppArray<::System::Byte>* ED98CF975E7FF3B0, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER_ADVANCEINDEXIFCOMMA_OFFSET))(ED98CF975E7FF3B0, A49D34EC4D431153);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* ToStringList(::System::String* B22A9B375458F451)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER_TOSTRINGLIST_OFFSET))(B22A9B375458F451);
		}

		static ::System::Collections::Generic::List_1<::System::DateTime>* ToDateTimeList(::System::String* B22A9B375458F451, ::System::String* FE25F91B8C8E97FF)
		{
			return ((::System::Collections::Generic::List_1<::System::DateTime>*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER_TODATETIMELIST_OFFSET))(B22A9B375458F451, FE25F91B8C8E97FF);
		}

		static ::System::Tuple_2<::System::String*, ::System::Int32>* ReadQuotedValue(::Il2CppArray<::System::Byte>* ED98CF975E7FF3B0, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Tuple_2<::System::String*, ::System::Int32>*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER_READQUOTEDVALUE_OFFSET))(ED98CF975E7FF3B0, B767C25FFE5994C1);
		}
	};
}
