#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/JsonContainerType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Newtonsoft::Json { class IJsonLineInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class StringWriter; }
namespace System::Text { class StringBuilder; }

#define NEWTONSOFT_JSON_JSONPOSITION_BUILDPATH_OFFSET UNITYSDK_OFFSET(0x143FC390)
#define NEWTONSOFT_JSON_JSONPOSITION_CALCULATELENGTH_OFFSET UNITYSDK_OFFSET(0x14411960)
#define NEWTONSOFT_JSON_JSONPOSITION_FORMATMESSAGE_OFFSET UNITYSDK_OFFSET(0x143FEB70)
#define NEWTONSOFT_JSON_JSONPOSITION_TYPEHASINDEX_OFFSET UNITYSDK_OFFSET(0x144118E0)
#define NEWTONSOFT_JSON_JSONPOSITION_WRITETO_OFFSET UNITYSDK_OFFSET(0x14411A50)
#define NEWTONSOFT_JSON_JSONPOSITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x144118F0)
#define NEWTONSOFT_JSON_JSONPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x143FA8C0)

namespace Newtonsoft::Json
{
	inline static constexpr unsigned int JsonPosition_TypeDefinitionIndex = 55417;

	struct alignas(8) JsonPosition
	{
		static ::Il2CppArray<::System::Char>** StaticGet_SpecialCharacters()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(JsonPosition_TypeDefinitionIndex)->GetStaticField(0x24AD0, 2);
		}
		::Newtonsoft::Json::JsonContainerType Type; // 0x10
		::System::Int32 Position; // 0x14
		::System::String* PropertyName; // 0x18
		::System::Boolean HasIndex; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONPOSITION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Newtonsoft::Json::JsonContainerType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonContainerType))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONPOSITION__CTOR_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::String* FormatMessage(::Newtonsoft::Json::IJsonLineInfo* A764593CD56DED14, ::System::String* F3750C4E81B54C2E, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::String*(*)(::Newtonsoft::Json::IJsonLineInfo*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONPOSITION_FORMATMESSAGE_OFFSET))(A764593CD56DED14, F3750C4E81B54C2E, E4F2DCCA5EBA2BCF);
		}

		static ::System::Boolean TypeHasIndex(::Newtonsoft::Json::JsonContainerType F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::Newtonsoft::Json::JsonContainerType))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONPOSITION_TYPEHASINDEX_OFFSET))(F001312809ED3B48);
		}

		::System::Int32 CalculateLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONPOSITION_CALCULATELENGTH_OFFSET))(this);
		}

		::System::Void WriteTo(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::IO::StringWriter*& B206610914361C19, ::Il2CppArray<::System::Char>*& BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::IO::StringWriter*&, ::Il2CppArray<::System::Char>*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONPOSITION_WRITETO_OFFSET))(this, F6B9AE4BB8478CD7, B206610914361C19, BB05D173188559F3);
		}

		/*
		static ::System::String* BuildPath(::System::Collections::Generic::List_1<::Newtonsoft::Json::JsonPosition>* F56CDCDA08F97A83, ::System::Nullable_1<::Newtonsoft::Json::JsonPosition> FF7F838EC934B442)
		{
			return ((::System::String*(*)(::System::Collections::Generic::List_1<::Newtonsoft::Json::JsonPosition>*, ::System::Nullable_1<::Newtonsoft::Json::JsonPosition>))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_JSONPOSITION_BUILDPATH_OFFSET))(F56CDCDA08F97A83, FF7F838EC934B442);
		}
		*/
	};
}
