#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayCase/DisplayBaseTransformData.h"
#include "unitysdk/OAFIGEIINDN.h"

class OGAAOLMGEIL;

#define IOPILOGPHFL_FGJPENAGGFM_OFFSET UNITYSDK_OFFSET(0x18EEAD90)
#define IOPILOGPHFL_MGBDMLPHKEA_OFFSET UNITYSDK_OFFSET(0x18EEAEF0)
#define IOPILOGPHFL__CTOR_OFFSET UNITYSDK_OFFSET(0x18EEAEE0)

inline static constexpr unsigned int IOPILOGPHFL_TypeDefinitionIndex = 70806;

class IOPILOGPHFL : public ::OAFIGEIINDN
{
public:
	::MoleMole::DisplayCase::DisplayBaseTransformData HDKBIKCPJFH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOPILOGPHFL__CTOR_OFFSET))(this);
	}

	::System::Boolean FGJPENAGGFM(::OGAAOLMGEIL* MEIEGBKLANM)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGAAOLMGEIL*))((::PBYTE)hIl2Cpp + IOPILOGPHFL_FGJPENAGGFM_OFFSET))(this, MEIEGBKLANM);
	}

	::System::Boolean MGBDMLPHKEA(::OGAAOLMGEIL* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGAAOLMGEIL*))((::PBYTE)hIl2Cpp + IOPILOGPHFL_MGBDMLPHKEA_OFFSET))(this, JHCNJMPAMGC);
	}
};
