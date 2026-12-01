#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MDEGPIACMCP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15F4F070)
#define MDEGPIACMCP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15F4FA30)
#define MDEGPIACMCP_IPIEPGAAPIM_OFFSET UNITYSDK_OFFSET(0x15F4F770)
#define MDEGPIACMCP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15F4F330)
#define MDEGPIACMCP__CTOR_OFFSET UNITYSDK_OFFSET(0x15F4F7B0)

inline static constexpr unsigned int MDEGPIACMCP_TypeDefinitionIndex = 86821;

class MDEGPIACMCP : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x30
	::KELKHOPINGK_1<::System::Boolean>* ENEKBHAGCDG; // 0x38
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* NGFIAFHODBD; // 0x40
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDEGPIACMCP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDEGPIACMCP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MDEGPIACMCP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void IPIEPGAAPIM(::EFMNFHEMMBN& BDNEKGOKKGF)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MDEGPIACMCP_IPIEPGAAPIM_OFFSET))(this, BDNEKGOKKGF);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDEGPIACMCP_BNAEBGCGAEL_OFFSET))(this);
	}
};
