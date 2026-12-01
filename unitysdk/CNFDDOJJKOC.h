#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;

#define CNFDDOJJKOC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15E98EA0)
#define CNFDDOJJKOC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15E991B0)
#define CNFDDOJJKOC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15E98FE0)
#define CNFDDOJJKOC__CTOR_OFFSET UNITYSDK_OFFSET(0x15E990B0)

inline static constexpr unsigned int CNFDDOJJKOC_TypeDefinitionIndex = 85399;

class CNFDDOJJKOC : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KELKHOPINGK_1<::System::Int32>* IGKGBPMKLGD; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFDDOJJKOC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFDDOJJKOC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CNFDDOJJKOC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFDDOJJKOC_BNAEBGCGAEL_OFFSET))(this);
	}
};
