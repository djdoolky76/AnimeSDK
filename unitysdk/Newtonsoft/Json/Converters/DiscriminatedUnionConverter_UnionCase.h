#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Utilities { class FSharpFunction; }
namespace System { class String; }
namespace System::Reflection { class PropertyInfo; }

#define NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER_UNIONCASE__CTOR_OFFSET UNITYSDK_OFFSET(0x1446E060)

namespace Newtonsoft::Json::Converters
{
	inline static constexpr unsigned int DiscriminatedUnionConverter_UnionCase_TypeDefinitionIndex = 55504;

	class DiscriminatedUnionConverter_UnionCase : public ::System::Object
	{
	public:
		::Newtonsoft::Json::Utilities::FSharpFunction* FieldReader; // 0x10
		::System::String* Name; // 0x18
		::Newtonsoft::Json::Utilities::FSharpFunction* Constructor; // 0x20
		::Il2CppArray<::System::Reflection::PropertyInfo*>* Fields; // 0x28
		::System::Int32 Tag; // 0x30

		::System::Void _ctor(::System::Int32 AF861BD530DB4C30, ::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Reflection::PropertyInfo*>* EDA2AB11C24B9608, ::Newtonsoft::Json::Utilities::FSharpFunction* AA243E6E5C852F9C, ::Newtonsoft::Json::Utilities::FSharpFunction* A9BB9F2E02C92644)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Reflection::PropertyInfo*>*, ::Newtonsoft::Json::Utilities::FSharpFunction*, ::Newtonsoft::Json::Utilities::FSharpFunction*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER_UNIONCASE__CTOR_OFFSET))(this, AF861BD530DB4C30, E72BDBB74FF9E4A2, EDA2AB11C24B9608, AA243E6E5C852F9C, A9BB9F2E02C92644);
		}
	};
}
