#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBDIGMDLACF.h"

#define GBEGEBGHHLO_DFNENJFCDFP_OFFSET UNITYSDK_OFFSET(0x151D3290)
#define GBEGEBGHHLO_JJKMJGAOPBJ_1_OFFSET UNITYSDK_OFFSET(0x151D3000)
#define GBEGEBGHHLO_JJKMJGAOPBJ_OFFSET UNITYSDK_OFFSET(0x151D2ED0)
#define GBEGEBGHHLO_PPCABNOCAOK_OFFSET UNITYSDK_OFFSET(0x151D3210)
#define GBEGEBGHHLO__CTOR_OFFSET UNITYSDK_OFFSET(0x151D3280)

inline static constexpr unsigned int GBEGEBGHHLO_TypeDefinitionIndex = 91903;

class GBEGEBGHHLO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBEGEBGHHLO__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF JJKMJGAOPBJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GBEGEBGHHLO_JJKMJGAOPBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::JBDIGMDLACF JJKMJGAOPBJ_1(::System::Object* HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GBEGEBGHHLO_JJKMJGAOPBJ_1_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PPCABNOCAOK(::JBDIGMDLACF& HNKPIJBBEMN, ::System::Boolean& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::Boolean&))((::PBYTE)hIl2Cpp + GBEGEBGHHLO_PPCABNOCAOK_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}

	::System::Boolean DFNENJFCDFP(::JBDIGMDLACF& HNKPIJBBEMN, ::System::Boolean& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::Boolean&))((::PBYTE)hIl2Cpp + GBEGEBGHHLO_DFNENJFCDFP_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}
};
