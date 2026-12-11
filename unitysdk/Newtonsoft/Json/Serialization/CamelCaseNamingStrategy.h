#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Serialization/NamingStrategy.h"

namespace System { class String; }

#define NEWTONSOFT_JSON_SERIALIZATION_CAMELCASENAMINGSTRATEGY_RESOLVEPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x1447FE90)
#define NEWTONSOFT_JSON_SERIALIZATION_CAMELCASENAMINGSTRATEGY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1447FE70)
#define NEWTONSOFT_JSON_SERIALIZATION_CAMELCASENAMINGSTRATEGY__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1447FE80)
#define NEWTONSOFT_JSON_SERIALIZATION_CAMELCASENAMINGSTRATEGY__CTOR_OFFSET UNITYSDK_OFFSET(0x1447FE60)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int CamelCaseNamingStrategy_TypeDefinitionIndex = 55542;

	class CamelCaseNamingStrategy : public ::Newtonsoft::Json::Serialization::NamingStrategy
	{
	public:
		::System::Void _ctor(::System::Boolean A46186FE46C78BF2, ::System::Boolean F139BEF3F3EEDAF8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_CAMELCASENAMINGSTRATEGY__CTOR_OFFSET))(this, A46186FE46C78BF2, F139BEF3F3EEDAF8);
		}

		::System::Void _ctor_1(::System::Boolean A46186FE46C78BF2, ::System::Boolean F139BEF3F3EEDAF8, ::System::Boolean BCD58739DC20AE9E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_CAMELCASENAMINGSTRATEGY__CTOR_1_OFFSET))(this, A46186FE46C78BF2, F139BEF3F3EEDAF8, BCD58739DC20AE9E);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_CAMELCASENAMINGSTRATEGY__CTOR_2_OFFSET))(this);
		}

		::System::String* ResolvePropertyName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_CAMELCASENAMINGSTRATEGY_RESOLVEPROPERTYNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
