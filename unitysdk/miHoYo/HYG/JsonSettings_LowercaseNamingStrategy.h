#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Serialization/NamingStrategy.h"

namespace System { class String; }

#define MIHOYO_HYG_JSONSETTINGS_LOWERCASENAMINGSTRATEGY_RESOLVEPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x66DD690)
#define MIHOYO_HYG_JSONSETTINGS_LOWERCASENAMINGSTRATEGY__CTOR_OFFSET UNITYSDK_OFFSET(0x66DD7A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int JsonSettings_LowercaseNamingStrategy_TypeDefinitionIndex = 31102;

	class JsonSettings_LowercaseNamingStrategy : public ::Newtonsoft::Json::Serialization::NamingStrategy
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONSETTINGS_LOWERCASENAMINGSTRATEGY__CTOR_OFFSET))(this);
		}

		::System::String* ResolvePropertyName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONSETTINGS_LOWERCASENAMINGSTRATEGY_RESOLVEPROPERTYNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
