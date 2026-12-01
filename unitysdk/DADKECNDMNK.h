#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define DADKECNDMNK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13259520)
#define DADKECNDMNK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13259740)
#define DADKECNDMNK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x132595B0)
#define DADKECNDMNK__CTOR_OFFSET UNITYSDK_OFFSET(0x132596A0)

inline static constexpr unsigned int DADKECNDMNK_TypeDefinitionIndex = 74066;

class DADKECNDMNK : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DADKECNDMNK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DADKECNDMNK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DADKECNDMNK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DADKECNDMNK_BNAEBGCGAEL_OFFSET))(this);
	}
};
