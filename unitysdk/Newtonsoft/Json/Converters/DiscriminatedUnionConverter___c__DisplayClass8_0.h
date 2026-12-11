#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Converters { class DiscriminatedUnionConverter_UnionCase; }

#define NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1446E600)
#define NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER___C__DISPLAYCLASS8_0__WRITEJSON_B__0_OFFSET UNITYSDK_OFFSET(0x1446E610)

namespace Newtonsoft::Json::Converters
{
	inline static constexpr unsigned int DiscriminatedUnionConverter___c__DisplayClass8_0_TypeDefinitionIndex = 55505;

	class DiscriminatedUnionConverter___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::System::Int32 tag; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _WriteJson_b__0(::Newtonsoft::Json::Converters::DiscriminatedUnionConverter_UnionCase* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::Converters::DiscriminatedUnionConverter_UnionCase*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER___C__DISPLAYCLASS8_0__WRITEJSON_B__0_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
