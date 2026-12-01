#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define DCPIAHKNNMN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17059700)
#define DCPIAHKNNMN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17059CE0)
#define DCPIAHKNNMN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17059900)
#define DCPIAHKNNMN__CTOR_OFFSET UNITYSDK_OFFSET(0x17059B10)

inline static constexpr unsigned int DCPIAHKNNMN_TypeDefinitionIndex = 47304;

class DCPIAHKNNMN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* HFHDJBBMPMH; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* ICGCNPCFCFG; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPIAHKNNMN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPIAHKNNMN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DCPIAHKNNMN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPIAHKNNMN_BNAEBGCGAEL_OFFSET))(this);
	}
};
