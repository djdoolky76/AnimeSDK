#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBDIGMDLACF.h"

#define LPIECJFMNCI_JJKMJGAOPBJ_1_OFFSET UNITYSDK_OFFSET(0x1656A1C0)
#define LPIECJFMNCI_JJKMJGAOPBJ_OFFSET UNITYSDK_OFFSET(0x1656A0A0)
#define LPIECJFMNCI_NFILFEBMHCK_OFFSET UNITYSDK_OFFSET(0x1656A450)
#define LPIECJFMNCI_PPCABNOCAOK_OFFSET UNITYSDK_OFFSET(0x1656A3C0)
#define LPIECJFMNCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1656A440)

inline static constexpr unsigned int LPIECJFMNCI_TypeDefinitionIndex = 94304;

class LPIECJFMNCI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPIECJFMNCI__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF JJKMJGAOPBJ(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LPIECJFMNCI_JJKMJGAOPBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::JBDIGMDLACF JJKMJGAOPBJ_1(::System::Object* HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LPIECJFMNCI_JJKMJGAOPBJ_1_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PPCABNOCAOK(::JBDIGMDLACF& HNKPIJBBEMN, ::System::UInt32& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::UInt32&))((::PBYTE)hIl2Cpp + LPIECJFMNCI_PPCABNOCAOK_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}

	::System::Boolean NFILFEBMHCK(::JBDIGMDLACF& HNKPIJBBEMN, ::System::UInt32& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::UInt32&))((::PBYTE)hIl2Cpp + LPIECJFMNCI_NFILFEBMHCK_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}
};
