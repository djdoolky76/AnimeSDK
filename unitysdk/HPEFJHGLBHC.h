#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OBIEMLLDKEJ;
class PPHLBBALINL;

#define HPEFJHGLBHC_BLNELCFPHEG_OFFSET UNITYSDK_OFFSET(0x15C107E0)
#define HPEFJHGLBHC_LCDAGOLJMKL_OFFSET UNITYSDK_OFFSET(0x15C10860)
#define HPEFJHGLBHC__CTOR_OFFSET UNITYSDK_OFFSET(0x15C107D0)

inline static constexpr unsigned int HPEFJHGLBHC_TypeDefinitionIndex = 40811;

class HPEFJHGLBHC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPEFJHGLBHC__CTOR_OFFSET))(this);
	}

	::HPEFJHGLBHC* BLNELCFPHEG(::HPEFJHGLBHC* AKKLNKEOECJ)
	{
		return ((::HPEFJHGLBHC*(*)(::PVOID, ::HPEFJHGLBHC*))((::PBYTE)hIl2Cpp + HPEFJHGLBHC_BLNELCFPHEG_OFFSET))(this, AKKLNKEOECJ);
	}

	::OBIEMLLDKEJ* LCDAGOLJMKL(::PPHLBBALINL* AKKLNKEOECJ)
	{
		return ((::OBIEMLLDKEJ*(*)(::PVOID, ::PPHLBBALINL*))((::PBYTE)hIl2Cpp + HPEFJHGLBHC_LCDAGOLJMKL_OFFSET))(this, AKKLNKEOECJ);
	}
};
