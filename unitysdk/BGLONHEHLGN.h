#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BGLONHEHLGN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x114CBF10)
#define BGLONHEHLGN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x114CC2F0)
#define BGLONHEHLGN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x114CC110)
#define BGLONHEHLGN__CTOR_OFFSET UNITYSDK_OFFSET(0x114CC170)

inline static constexpr unsigned int BGLONHEHLGN_TypeDefinitionIndex = 88931;

class BGLONHEHLGN : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::Int32>* NOAPAIPPCEL; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x30
	::PALBHFKANAL_1<::System::Int32>* PPPDDBIBGMO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGLONHEHLGN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGLONHEHLGN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BGLONHEHLGN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGLONHEHLGN_BNAEBGCGAEL_OFFSET))(this);
	}
};
