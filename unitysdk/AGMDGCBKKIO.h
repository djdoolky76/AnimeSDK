#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;

#define AGMDGCBKKIO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x179B6560)
#define AGMDGCBKKIO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x179B6870)
#define AGMDGCBKKIO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x179B66A0)
#define AGMDGCBKKIO__CTOR_OFFSET UNITYSDK_OFFSET(0x179B6770)

inline static constexpr unsigned int AGMDGCBKKIO_TypeDefinitionIndex = 76420;

class AGMDGCBKKIO : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* PDFIIOAPNIJ; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMDGCBKKIO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMDGCBKKIO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AGMDGCBKKIO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMDGCBKKIO_BNAEBGCGAEL_OFFSET))(this);
	}
};
