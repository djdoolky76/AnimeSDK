#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Converters { class DiscriminatedUnionConverter_UnionCase; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1446D590)
#define NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER___C__DISPLAYCLASS9_0__READJSON_B__0_OFFSET UNITYSDK_OFFSET(0x1446E630)

namespace Newtonsoft::Json::Converters
{
	inline static constexpr unsigned int DiscriminatedUnionConverter___c__DisplayClass9_0_TypeDefinitionIndex = 55506;

	class DiscriminatedUnionConverter___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::System::String* caseName; // 0x10
		::System::Func_2<::System::Object*, ::System::Boolean>* __9__0; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _ReadJson_b__0(::Newtonsoft::Json::Converters::DiscriminatedUnionConverter_UnionCase* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::Converters::DiscriminatedUnionConverter_UnionCase*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER___C__DISPLAYCLASS9_0__READJSON_B__0_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
