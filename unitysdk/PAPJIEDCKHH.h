#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PAPJIEDCKHH_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x116E0DF0)
#define PAPJIEDCKHH_DNJDCNKFHLF_OFFSET UNITYSDK_OFFSET(0x116E1020)
#define PAPJIEDCKHH_JOBJBPLNJFF_OFFSET UNITYSDK_OFFSET(0x116E0DA0)
#define PAPJIEDCKHH__CTOR_OFFSET UNITYSDK_OFFSET(0x116E0D90)

inline static constexpr unsigned int PAPJIEDCKHH_TypeDefinitionIndex = 52604;

class PAPJIEDCKHH : public ::System::Object
{
public:
	::System::Single LKMNJCHOEKG; // 0x10
	::System::Single MOKCICNHOAD; // 0x14
	::System::Single AOMGPIIIFMG; // 0x18
	::System::Boolean BMMIEAMDMAJ; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPJIEDCKHH__CTOR_OFFSET))(this);
	}

	::System::Void JOBJBPLNJFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPJIEDCKHH_JOBJBPLNJFF_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPJIEDCKHH_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void DNJDCNKFHLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPJIEDCKHH_DNJDCNKFHLF_OFFSET))(this);
	}
};
