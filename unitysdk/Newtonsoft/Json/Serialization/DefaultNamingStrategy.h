#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Serialization/NamingStrategy.h"

namespace System { class String; }

#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTNAMINGSTRATEGY_RESOLVEPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x144107F0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTNAMINGSTRATEGY__CTOR_OFFSET UNITYSDK_OFFSET(0x14410800)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int DefaultNamingStrategy_TypeDefinitionIndex = 55413;

	class DefaultNamingStrategy : public ::Newtonsoft::Json::Serialization::NamingStrategy
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTNAMINGSTRATEGY__CTOR_OFFSET))(this);
		}

		::System::String* ResolvePropertyName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTNAMINGSTRATEGY_RESOLVEPROPERTYNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
