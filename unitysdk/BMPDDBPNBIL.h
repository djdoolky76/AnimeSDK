#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBDIGMDLACF.h"

#define BMPDDBPNBIL_JJKMJGAOPBJ_OFFSET UNITYSDK_OFFSET(0x15A9B340)
#define BMPDDBPNBIL_LBHBDODAMNE_OFFSET UNITYSDK_OFFSET(0x15A9B480)
#define BMPDDBPNBIL_PPCABNOCAOK_OFFSET UNITYSDK_OFFSET(0x15A9B400)
#define BMPDDBPNBIL__CTOR_OFFSET UNITYSDK_OFFSET(0x15A9B470)

inline static constexpr unsigned int BMPDDBPNBIL_TypeDefinitionIndex = 86751;

class BMPDDBPNBIL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPDDBPNBIL__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF JJKMJGAOPBJ(::System::Object* HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BMPDDBPNBIL_JJKMJGAOPBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PPCABNOCAOK(::JBDIGMDLACF& HNKPIJBBEMN, ::System::Object*& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::Object*&))((::PBYTE)hIl2Cpp + BMPDDBPNBIL_PPCABNOCAOK_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}

	::System::Boolean LBHBDODAMNE(::JBDIGMDLACF& HNKPIJBBEMN, ::System::Object*& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::Object*&))((::PBYTE)hIl2Cpp + BMPDDBPNBIL_LBHBDODAMNE_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}
};
