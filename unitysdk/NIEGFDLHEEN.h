#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NIEGFDLHEEN_INAAJKAJILK_OFFSET UNITYSDK_OFFSET(0x1701A620)
#define NIEGFDLHEEN_MBJGGDPBNFB_OFFSET UNITYSDK_OFFSET(0x1701A660)
#define NIEGFDLHEEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1701A6A0)

inline static constexpr unsigned int NIEGFDLHEEN_TypeDefinitionIndex = 80599;

class NIEGFDLHEEN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEGFDLHEEN__CTOR_OFFSET))(this);
	}

	::System::Void INAAJKAJILK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEGFDLHEEN_INAAJKAJILK_OFFSET))(this);
	}

	::System::Void MBJGGDPBNFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEGFDLHEEN_MBJGGDPBNFB_OFFSET))(this);
	}
};
