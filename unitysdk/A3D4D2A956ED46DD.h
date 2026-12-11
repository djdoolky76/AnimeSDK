#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F139803939159CAE.h"

#define A3D4D2A956ED46DD_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x86C8E10)
#define A3D4D2A956ED46DD_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x86C8E30)
#define A3D4D2A956ED46DD__CTOR_OFFSET UNITYSDK_OFFSET(0x86C8E20)

inline static constexpr unsigned int A3D4D2A956ED46DD_TypeDefinitionIndex = 1967;

class A3D4D2A956ED46DD : public ::F139803939159CAE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3D4D2A956ED46DD__CTOR_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3D4D2A956ED46DD_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3D4D2A956ED46DD_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
