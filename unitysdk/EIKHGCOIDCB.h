#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define EIKHGCOIDCB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17189F20)
#define EIKHGCOIDCB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1718A4F0)
#define EIKHGCOIDCB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1718A120)
#define EIKHGCOIDCB__CTOR_OFFSET UNITYSDK_OFFSET(0x1718A2E0)

inline static constexpr unsigned int EIKHGCOIDCB_TypeDefinitionIndex = 92462;

class EIKHGCOIDCB : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CNNILOFJHEA; // 0x18
	::KLEAOGNADDK* GCFGLILCMJG; // 0x20
	::PALBHFKANAL_1<::System::Int32>* JJCPMNKPPEC; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::KLEAOGNADDK* KLHALJJELBA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIKHGCOIDCB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIKHGCOIDCB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EIKHGCOIDCB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIKHGCOIDCB_BNAEBGCGAEL_OFFSET))(this);
	}
};
