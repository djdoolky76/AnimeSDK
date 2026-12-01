#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCELPPBFINE.h"
#include "unitysdk/MoleMole/Config/InputGroup.h"
#include "unitysdk/System/Object.h"

#define KBNLICKMIMJ_MCCJCNDMJEA_PKKMCHDHHPM_OFFSET UNITYSDK_OFFSET(0x1793B8F0)
#define KBNLICKMIMJ_MCCJCNDMJEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1793B8E0)

inline static constexpr unsigned int KBNLICKMIMJ_MCCJCNDMJEA_TypeDefinitionIndex = 69144;

class KBNLICKMIMJ_MCCJCNDMJEA : public ::System::Object
{
public:
	::System::Boolean GBKFBFNDLCL; // 0x10
	::System::Byte _padding0[0x3];
	::FCELPPBFINE GCCAJHJKKJI; // 0x14
	::MoleMole::Config::InputGroup NICOKHBKLJB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNLICKMIMJ_MCCJCNDMJEA__CTOR_OFFSET))(this);
	}

	::System::Void PKKMCHDHHPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNLICKMIMJ_MCCJCNDMJEA_PKKMCHDHHPM_OFFSET))(this);
	}
};
