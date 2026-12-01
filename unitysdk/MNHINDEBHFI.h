#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBDIGMDLACF.h"

#define MNHINDEBHFI_JJKMJGAOPBJ_1_OFFSET UNITYSDK_OFFSET(0x12782BA0)
#define MNHINDEBHFI_JJKMJGAOPBJ_OFFSET UNITYSDK_OFFSET(0x12782A80)
#define MNHINDEBHFI_NOLEEBOONLI_OFFSET UNITYSDK_OFFSET(0x12782E20)
#define MNHINDEBHFI_PPCABNOCAOK_OFFSET UNITYSDK_OFFSET(0x12782DA0)
#define MNHINDEBHFI__CTOR_OFFSET UNITYSDK_OFFSET(0x12782E10)

inline static constexpr unsigned int MNHINDEBHFI_TypeDefinitionIndex = 94760;

class MNHINDEBHFI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNHINDEBHFI__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF JJKMJGAOPBJ(::System::Double HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MNHINDEBHFI_JJKMJGAOPBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::JBDIGMDLACF JJKMJGAOPBJ_1(::System::Object* HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MNHINDEBHFI_JJKMJGAOPBJ_1_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PPCABNOCAOK(::JBDIGMDLACF& HNKPIJBBEMN, ::System::Double& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::Double&))((::PBYTE)hIl2Cpp + MNHINDEBHFI_PPCABNOCAOK_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}

	::System::Boolean NOLEEBOONLI(::JBDIGMDLACF& HNKPIJBBEMN, ::System::Double& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::Double&))((::PBYTE)hIl2Cpp + MNHINDEBHFI_NOLEEBOONLI_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}
};
