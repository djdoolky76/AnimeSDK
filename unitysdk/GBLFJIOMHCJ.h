#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GBLFJIOMHCJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17DF80C0)
#define GBLFJIOMHCJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17DF8920)
#define GBLFJIOMHCJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17DF82C0)
#define GBLFJIOMHCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17DF8750)

inline static constexpr unsigned int GBLFJIOMHCJ_TypeDefinitionIndex = 59833;

class GBLFJIOMHCJ : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x18
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x20
	::NAKBMNEBOEM* GFMHHDLHNNL; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* LBKNNFFEBMH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLFJIOMHCJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLFJIOMHCJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GBLFJIOMHCJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLFJIOMHCJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
