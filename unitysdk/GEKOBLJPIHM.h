#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBDIGMDLACF.h"

#define GEKOBLJPIHM_ICHCKPEPDPG_OFFSET UNITYSDK_OFFSET(0x1607BDD0)
#define GEKOBLJPIHM_JJKMJGAOPBJ_1_OFFSET UNITYSDK_OFFSET(0x1607BB50)
#define GEKOBLJPIHM_JJKMJGAOPBJ_OFFSET UNITYSDK_OFFSET(0x1607BA30)
#define GEKOBLJPIHM_PPCABNOCAOK_OFFSET UNITYSDK_OFFSET(0x1607BD50)
#define GEKOBLJPIHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1607BDC0)

inline static constexpr unsigned int GEKOBLJPIHM_TypeDefinitionIndex = 66583;

class GEKOBLJPIHM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEKOBLJPIHM__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF JJKMJGAOPBJ(::System::Int64 HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + GEKOBLJPIHM_JJKMJGAOPBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::JBDIGMDLACF JJKMJGAOPBJ_1(::System::Object* HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GEKOBLJPIHM_JJKMJGAOPBJ_1_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PPCABNOCAOK(::JBDIGMDLACF& HNKPIJBBEMN, ::System::Int64& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::Int64&))((::PBYTE)hIl2Cpp + GEKOBLJPIHM_PPCABNOCAOK_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}

	::System::Boolean ICHCKPEPDPG(::JBDIGMDLACF& HNKPIJBBEMN, ::System::Int64& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::Int64&))((::PBYTE)hIl2Cpp + GEKOBLJPIHM_ICHCKPEPDPG_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}
};
