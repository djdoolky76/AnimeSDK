#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Serialization { class NamingStrategy; }
namespace System { class String; }

#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER___C__DISPLAYCLASS42_0__CREATEOBJECTCONTRACT_B__0_OFFSET UNITYSDK_OFFSET(0x143F7330)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER___C__DISPLAYCLASS42_0__CTOR_OFFSET UNITYSDK_OFFSET(0x143F4110)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int DefaultContractResolver___c__DisplayClass42_0_TypeDefinitionIndex = 55355;

	class DefaultContractResolver___c__DisplayClass42_0 : public ::System::Object
	{
	public:
		::Newtonsoft::Json::Serialization::NamingStrategy* namingStrategy; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER___C__DISPLAYCLASS42_0__CTOR_OFFSET))(this);
		}

		::System::String* _CreateObjectContract_b__0(::System::String* F26414C46C419C55)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER___C__DISPLAYCLASS42_0__CREATEOBJECTCONTRACT_B__0_OFFSET))(this, F26414C46C419C55);
		}
	};
}
