#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;

#define HFKKBPAJNHB_FPMAKEEPDCD_OFFSET UNITYSDK_OFFSET(0x173DB4F0)
#define HFKKBPAJNHB__CTOR_OFFSET UNITYSDK_OFFSET(0x173DB4E0)

inline static constexpr unsigned int HFKKBPAJNHB_TypeDefinitionIndex = 88718;

class HFKKBPAJNHB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKKBPAJNHB__CTOR_OFFSET))(this);
	}

	static ::System::Void FPMAKEEPDCD(::JCLOKDEPJPI* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + HFKKBPAJNHB_FPMAKEEPDCD_OFFSET))(HJONGEBNAHE);
	}
};
