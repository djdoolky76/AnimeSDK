#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Serialization { class NamingStrategy; }
namespace System { class String; }

#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER___C__DISPLAYCLASS67_0__CREATEDYNAMICCONTRACT_B__0_OFFSET UNITYSDK_OFFSET(0x143F76A0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER___C__DISPLAYCLASS67_0__CTOR_OFFSET UNITYSDK_OFFSET(0x143ED000)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int DefaultContractResolver___c__DisplayClass67_0_TypeDefinitionIndex = 55360;

	class DefaultContractResolver___c__DisplayClass67_0 : public ::System::Object
	{
	public:
		::Newtonsoft::Json::Serialization::NamingStrategy* namingStrategy; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER___C__DISPLAYCLASS67_0__CTOR_OFFSET))(this);
		}

		::System::String* _CreateDynamicContract_b__0(::System::String* F26414C46C419C55)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER___C__DISPLAYCLASS67_0__CREATEDYNAMICCONTRACT_B__0_OFFSET))(this, F26414C46C419C55);
		}
	};
}
