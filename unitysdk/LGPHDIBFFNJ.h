#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define LGPHDIBFFNJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x168167A0)
#define LGPHDIBFFNJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16816B80)
#define LGPHDIBFFNJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16816950)
#define LGPHDIBFFNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x168169F0)

inline static constexpr unsigned int LGPHDIBFFNJ_TypeDefinitionIndex = 44084;

class LGPHDIBFFNJ : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* FKNKNGDOKHH; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* FEDJLJIFCDN; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* FIEEGIEJGLJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPHDIBFFNJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPHDIBFFNJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LGPHDIBFFNJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPHDIBFFNJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
