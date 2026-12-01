#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define LNLFEFNNEJO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x11D57FC0)
#define LNLFEFNNEJO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x11D583B0)
#define LNLFEFNNEJO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x11D58050)
#define LNLFEFNNEJO__CTOR_OFFSET UNITYSDK_OFFSET(0x11D58310)

inline static constexpr unsigned int LNLFEFNNEJO_TypeDefinitionIndex = 92849;

class LNLFEFNNEJO : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* EFFPJPLAFKJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNLFEFNNEJO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNLFEFNNEJO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LNLFEFNNEJO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNLFEFNNEJO_BNAEBGCGAEL_OFFSET))(this);
	}
};
