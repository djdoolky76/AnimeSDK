#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define E2EEC02C10120945__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18920)
#define E2EEC02C10120945__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18910)

inline static constexpr unsigned int E2EEC02C10120945_TypeDefinitionIndex = 60047;

class E2EEC02C10120945 : public ::System::Attribute
{
public:
	::System::String* F68AD88461CE5EA8; // 0x10

	::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E2EEC02C10120945__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2EEC02C10120945__CTOR_1_OFFSET))(this);
	}
};
