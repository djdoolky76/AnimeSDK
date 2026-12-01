#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BGJOLEKLLMA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13758560)
#define BGJOLEKLLMA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13758DC0)
#define BGJOLEKLLMA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x137587C0)
#define BGJOLEKLLMA__CTOR_OFFSET UNITYSDK_OFFSET(0x13758BC0)

inline static constexpr unsigned int BGJOLEKLLMA_TypeDefinitionIndex = 69088;

class BGJOLEKLLMA : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::System::Single>* HFHDJBBMPMH; // 0x20
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x28
	::PALBHFKANAL_1<::System::String*>* MCHKBIEHKGA; // 0x30
	::PALBHFKANAL_1<::System::String*>* EAHIDPLLGHJ; // 0x38
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGJOLEKLLMA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGJOLEKLLMA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BGJOLEKLLMA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGJOLEKLLMA_BNAEBGCGAEL_OFFSET))(this);
	}
};
