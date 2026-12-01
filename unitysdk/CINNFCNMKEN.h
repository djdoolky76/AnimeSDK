#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class OFIBAGJPNKP;
template <typename T> class KELKHOPINGK_1;

#define CINNFCNMKEN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19618360)
#define CINNFCNMKEN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19618640)
#define CINNFCNMKEN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19618430)
#define CINNFCNMKEN__CTOR_OFFSET UNITYSDK_OFFSET(0x196185A0)

inline static constexpr unsigned int CINNFCNMKEN_TypeDefinitionIndex = 73809;

class CINNFCNMKEN : public ::JAIDAAPFAGC
{
public:
	::OFIBAGJPNKP* HPMHBDJDINP; // 0x18
	::KELKHOPINGK_1<::System::Int32>* KPMMMAFIKAG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINNFCNMKEN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINNFCNMKEN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CINNFCNMKEN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINNFCNMKEN_BNAEBGCGAEL_OFFSET))(this);
	}
};
