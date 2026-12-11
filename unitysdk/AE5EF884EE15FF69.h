#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define AE5EF884EE15FF69_E2CE756DCC9712E4_OFFSET UNITYSDK_OFFSET(0x625AFF0)
#define AE5EF884EE15FF69__CTOR_OFFSET UNITYSDK_OFFSET(0x625AFE0)

inline static constexpr unsigned int AE5EF884EE15FF69_TypeDefinitionIndex = 26190;

class AE5EF884EE15FF69 : public ::System::Attribute
{
public:
	::System::String* EF93EE5FE83D8AB7; // 0x10

	::System::Void _ctor(::System::String* B716C5DC80906B69)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AE5EF884EE15FF69__CTOR_OFFSET))(this, B716C5DC80906B69);
	}

	::System::String* E2CE756DCC9712E4()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AE5EF884EE15FF69_E2CE756DCC9712E4_OFFSET))(this);
	}
};
