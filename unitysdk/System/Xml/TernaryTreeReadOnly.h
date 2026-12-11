#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_XML_TERNARYTREEREADONLY_FINDCASEINSENSITIVESTRING_OFFSET UNITYSDK_OFFSET(0x148A8BC0)
#define SYSTEM_XML_TERNARYTREEREADONLY__CTOR_OFFSET UNITYSDK_OFFSET(0x148A7DD0)

namespace System::Xml
{
	inline static constexpr unsigned int TernaryTreeReadOnly_TypeDefinitionIndex = 50921;

	class TernaryTreeReadOnly : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* nodeBuffer; // 0x10

		::System::Void _ctor(::Il2CppArray<::System::Byte>* BA3F8BDD4757A17C)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_TERNARYTREEREADONLY__CTOR_OFFSET))(this, BA3F8BDD4757A17C);
		}

		::System::Byte FindCaseInsensitiveString(::System::String* E6E262927F8AA5B0)
		{
			return ((::System::Byte(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_TERNARYTREEREADONLY_FINDCASEINSENSITIVESTRING_OFFSET))(this, E6E262927F8AA5B0);
		}
	};
}
