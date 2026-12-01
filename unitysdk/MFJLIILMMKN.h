#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define MFJLIILMMKN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15D584B0)
#define MFJLIILMMKN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15D58A00)
#define MFJLIILMMKN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15D58660)
#define MFJLIILMMKN__CTOR_OFFSET UNITYSDK_OFFSET(0x15D58860)

inline static constexpr unsigned int MFJLIILMMKN_TypeDefinitionIndex = 94285;

class MFJLIILMMKN : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* KMAKIIDNEFP; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::KLEAOGNADDK* CBJNDANFJDA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFJLIILMMKN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFJLIILMMKN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MFJLIILMMKN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFJLIILMMKN_BNAEBGCGAEL_OFFSET))(this);
	}
};
