#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GMDNKOPPANC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13A1AEC0)
#define GMDNKOPPANC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13A1B160)
#define GMDNKOPPANC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13A1B000)
#define GMDNKOPPANC__CTOR_OFFSET UNITYSDK_OFFSET(0x13A1B060)

inline static constexpr unsigned int GMDNKOPPANC_TypeDefinitionIndex = 45436;

class GMDNKOPPANC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDNKOPPANC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDNKOPPANC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GMDNKOPPANC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDNKOPPANC_BNAEBGCGAEL_OFFSET))(this);
	}
};
