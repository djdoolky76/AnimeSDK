#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Utilities { class FSharpFunction; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER_UNION__CTOR_OFFSET UNITYSDK_OFFSET(0x1446E050)

namespace Newtonsoft::Json::Converters
{
	inline static constexpr unsigned int DiscriminatedUnionConverter_Union_TypeDefinitionIndex = 55503;

	class DiscriminatedUnionConverter_Union : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* Cases; // 0x10
		::Newtonsoft::Json::Utilities::FSharpFunction* TagReader; // 0x18

		::System::Void _ctor(::Newtonsoft::Json::Utilities::FSharpFunction* E300932730B54EBA, ::System::Collections::Generic::List_1<::System::Object*>* A9E5046D2ED0BE67)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Utilities::FSharpFunction*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER_UNION__CTOR_OFFSET))(this, E300932730B54EBA, A9E5046D2ED0BE67);
		}
	};
}
