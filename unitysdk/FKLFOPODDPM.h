#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FKLFOPODDPM__CTOR_OFFSET UNITYSDK_OFFSET(0x13873FC0)

inline static constexpr unsigned int FKLFOPODDPM_TypeDefinitionIndex = 63601;

class FKLFOPODDPM : public ::System::Object
{
public:
	::System::Int32 MAIHFMOONFM; // 0x10
	::System::Boolean HLIAPBELLPD; // 0x14
	::System::Byte _padding0[0x3];
	::System::Int32 GHFKNFHJFFI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLFOPODDPM__CTOR_OFFSET))(this);
	}
};
