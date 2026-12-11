#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define EDB7204CB23A06B9__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D184A0)
#define EDB7204CB23A06B9__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18490)

inline static constexpr unsigned int EDB7204CB23A06B9_TypeDefinitionIndex = 60024;

class EDB7204CB23A06B9 : public ::System::Attribute
{
public:
	::System::Double EC37AC2D34CB15E0; // 0x10
	::System::Double F269D5E2E24F1C65; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDB7204CB23A06B9__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Double B04B9FAB8C0083C9, ::System::Double BE5CF0C79E86B7E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + EDB7204CB23A06B9__CTOR_1_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
	}
};
