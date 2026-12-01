#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define CLLBFMBHFCL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1323DA60)
#define CLLBFMBHFCL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1323DE10)
#define CLLBFMBHFCL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1323DBA0)
#define CLLBFMBHFCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1323DD10)

inline static constexpr unsigned int CLLBFMBHFCL_TypeDefinitionIndex = 69114;

class CLLBFMBHFCL : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::String*>* PNAKBBBHCEO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLBFMBHFCL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLBFMBHFCL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CLLBFMBHFCL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLBFMBHFCL_BNAEBGCGAEL_OFFSET))(this);
	}
};
