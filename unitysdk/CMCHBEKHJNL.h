#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define CMCHBEKHJNL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18F6B900)
#define CMCHBEKHJNL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18F6BF40)
#define CMCHBEKHJNL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18F6BB00)
#define CMCHBEKHJNL__CTOR_OFFSET UNITYSDK_OFFSET(0x18F6BDC0)

inline static constexpr unsigned int CMCHBEKHJNL_TypeDefinitionIndex = 54540;

class CMCHBEKHJNL : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::Int32>* AGMLPNOFCFH; // 0x20
	::PALBHFKANAL_1<::System::Int32>* BLHMAKBCHGN; // 0x28
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x30
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCHBEKHJNL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCHBEKHJNL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CMCHBEKHJNL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCHBEKHJNL_BNAEBGCGAEL_OFFSET))(this);
	}
};
