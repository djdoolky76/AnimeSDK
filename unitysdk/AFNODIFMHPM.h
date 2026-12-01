#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBDIGMDLACF.h"

#define AFNODIFMHPM_JJKMJGAOPBJ_1_OFFSET UNITYSDK_OFFSET(0x146A4870)
#define AFNODIFMHPM_JJKMJGAOPBJ_OFFSET UNITYSDK_OFFSET(0x146A4740)
#define AFNODIFMHPM_LCAALCEDMGO_OFFSET UNITYSDK_OFFSET(0x146A4AF0)
#define AFNODIFMHPM_PPCABNOCAOK_OFFSET UNITYSDK_OFFSET(0x146A4A70)
#define AFNODIFMHPM__CTOR_OFFSET UNITYSDK_OFFSET(0x146A4AE0)

inline static constexpr unsigned int AFNODIFMHPM_TypeDefinitionIndex = 95661;

class AFNODIFMHPM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNODIFMHPM__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF JJKMJGAOPBJ(::System::Single HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AFNODIFMHPM_JJKMJGAOPBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::JBDIGMDLACF JJKMJGAOPBJ_1(::System::Object* HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AFNODIFMHPM_JJKMJGAOPBJ_1_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PPCABNOCAOK(::JBDIGMDLACF& HNKPIJBBEMN, ::System::Single& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::Single&))((::PBYTE)hIl2Cpp + AFNODIFMHPM_PPCABNOCAOK_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}

	::System::Boolean LCAALCEDMGO(::JBDIGMDLACF& HNKPIJBBEMN, ::System::Single& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::Single&))((::PBYTE)hIl2Cpp + AFNODIFMHPM_LCAALCEDMGO_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}
};
