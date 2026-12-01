#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define GGNLKDJDDCF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x145E61F0)
#define GGNLKDJDDCF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x145E6890)
#define GGNLKDJDDCF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x145E63F0)
#define GGNLKDJDDCF__CTOR_OFFSET UNITYSDK_OFFSET(0x145E6740)

inline static constexpr unsigned int GGNLKDJDDCF_TypeDefinitionIndex = 50569;

class GGNLKDJDDCF : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::KELKHOPINGK_1<::System::Int32>* PHJNGMHPPFB; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::PALBHFKANAL_1<::System::Int32>* LPICPINKKGC; // 0x30
	::CBLMHFEDBMB* EABOKAMNLNM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNLKDJDDCF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNLKDJDDCF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GGNLKDJDDCF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNLKDJDDCF_BNAEBGCGAEL_OFFSET))(this);
	}
};
