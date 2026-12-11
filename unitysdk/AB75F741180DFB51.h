#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A568EDD6EB12E8D5.h"

namespace System { class String; }

#define AB75F741180DFB51__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D186C0)
#define AB75F741180DFB51__CTOR_OFFSET UNITYSDK_OFFSET(0x13D186B0)

inline static constexpr unsigned int AB75F741180DFB51_TypeDefinitionIndex = 60038;

class AB75F741180DFB51 : public ::A568EDD6EB12E8D5
{
public:
	::System::String* A901C34D6A4435E7; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB75F741180DFB51__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AB75F741180DFB51__CTOR_1_OFFSET))(this, B68FE63E3C4511BA);
	}
};
