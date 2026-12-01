#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define DEIOAPJPFGF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x142F58D0)
#define DEIOAPJPFGF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x142F5FD0)
#define DEIOAPJPFGF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x142F5A80)
#define DEIOAPJPFGF__CTOR_OFFSET UNITYSDK_OFFSET(0x142F5E90)

inline static constexpr unsigned int DEIOAPJPFGF_TypeDefinitionIndex = 56536;

class DEIOAPJPFGF : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEIOAPJPFGF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEIOAPJPFGF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DEIOAPJPFGF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEIOAPJPFGF_BNAEBGCGAEL_OFFSET))(this);
	}
};
