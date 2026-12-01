#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBDIGMDLACF.h"

#define GLKPJJENDMG_GLMOKFEJDME_OFFSET UNITYSDK_OFFSET(0x145FEC90)
#define GLKPJJENDMG_JJKMJGAOPBJ_1_OFFSET UNITYSDK_OFFSET(0x145FEA00)
#define GLKPJJENDMG_JJKMJGAOPBJ_OFFSET UNITYSDK_OFFSET(0x145FE8E0)
#define GLKPJJENDMG_PPCABNOCAOK_OFFSET UNITYSDK_OFFSET(0x145FEC00)
#define GLKPJJENDMG__CTOR_OFFSET UNITYSDK_OFFSET(0x145FEC80)

inline static constexpr unsigned int GLKPJJENDMG_TypeDefinitionIndex = 73528;

class GLKPJJENDMG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLKPJJENDMG__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF JJKMJGAOPBJ(::System::UInt64 HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + GLKPJJENDMG_JJKMJGAOPBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::JBDIGMDLACF JJKMJGAOPBJ_1(::System::Object* HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GLKPJJENDMG_JJKMJGAOPBJ_1_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PPCABNOCAOK(::JBDIGMDLACF& HNKPIJBBEMN, ::System::UInt64& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::UInt64&))((::PBYTE)hIl2Cpp + GLKPJJENDMG_PPCABNOCAOK_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}

	::System::Boolean GLMOKFEJDME(::JBDIGMDLACF& HNKPIJBBEMN, ::System::UInt64& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::UInt64&))((::PBYTE)hIl2Cpp + GLKPJJENDMG_GLMOKFEJDME_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}
};
