#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Serialization/NamingStrategy.h"

namespace System { class String; }

#define NEWTONSOFT_JSON_SERIALIZATION_SNAKECASENAMINGSTRATEGY_RESOLVEPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x144961C0)
#define NEWTONSOFT_JSON_SERIALIZATION_SNAKECASENAMINGSTRATEGY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x144961D0)
#define NEWTONSOFT_JSON_SERIALIZATION_SNAKECASENAMINGSTRATEGY__CTOR_2_OFFSET UNITYSDK_OFFSET(0x144961E0)
#define NEWTONSOFT_JSON_SERIALIZATION_SNAKECASENAMINGSTRATEGY__CTOR_OFFSET UNITYSDK_OFFSET(0x144961B0)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int SnakeCaseNamingStrategy_TypeDefinitionIndex = 55598;

	class SnakeCaseNamingStrategy : public ::Newtonsoft::Json::Serialization::NamingStrategy
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_SNAKECASENAMINGSTRATEGY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Boolean A46186FE46C78BF2, ::System::Boolean F139BEF3F3EEDAF8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_SNAKECASENAMINGSTRATEGY__CTOR_1_OFFSET))(this, A46186FE46C78BF2, F139BEF3F3EEDAF8);
		}

		::System::Void _ctor_2(::System::Boolean A46186FE46C78BF2, ::System::Boolean F139BEF3F3EEDAF8, ::System::Boolean BCD58739DC20AE9E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_SNAKECASENAMINGSTRATEGY__CTOR_2_OFFSET))(this, A46186FE46C78BF2, F139BEF3F3EEDAF8, BCD58739DC20AE9E);
		}

		::System::String* ResolvePropertyName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_SNAKECASENAMINGSTRATEGY_RESOLVEPROPERTYNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
