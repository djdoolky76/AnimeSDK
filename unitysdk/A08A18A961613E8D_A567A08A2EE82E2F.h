#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define A08A18A961613E8D_A567A08A2EE82E2F_B6CE4D0A68BDF0BE_OFFSET UNITYSDK_OFFSET(0xCA01770)
#define A08A18A961613E8D_A567A08A2EE82E2F__CTOR_OFFSET UNITYSDK_OFFSET(0xCA002D0)

inline static constexpr unsigned int A08A18A961613E8D_A567A08A2EE82E2F_TypeDefinitionIndex = 15215;

class A08A18A961613E8D_A567A08A2EE82E2F : public ::System::Object
{
public:
	::System::String* E55AE8B98EE34A34; // 0x10
	::System::String* E6282D5A30D897C4; // 0x18
	::System::String* B3661A9ED7C8484E; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A08A18A961613E8D_A567A08A2EE82E2F__CTOR_OFFSET))(this);
	}

	::System::Boolean B6CE4D0A68BDF0BE(::System::String* F70FDBCF6787E861)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A08A18A961613E8D_A567A08A2EE82E2F_B6CE4D0A68BDF0BE_OFFSET))(this, F70FDBCF6787E861);
	}
};
