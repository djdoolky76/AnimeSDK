#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define FACPNONENCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x154E0120)

inline static constexpr unsigned int FACPNONENCJ_TypeDefinitionIndex = 42500;

class FACPNONENCJ : public ::System::Attribute
{
public:
	::System::String* NIBHKIOIGLH; // 0x10
	::System::String* LJGLLDOAHFO; // 0x18
	::System::Boolean IJIHGNFPBOH; // 0x20
	::System::Boolean JBPGBFOKCKN; // 0x21
	::System::Boolean BNHPOPEEEIL; // 0x22

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACPNONENCJ__CTOR_OFFSET))(this);
	}
};
