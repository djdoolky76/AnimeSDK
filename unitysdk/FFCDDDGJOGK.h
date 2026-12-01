#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"

class DKCKLFPAHEL;
class GCCBMFNPMJD;
class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define FFCDDDGJOGK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15CC6B70)
#define FFCDDDGJOGK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15CC78A0)
#define FFCDDDGJOGK_GHGNDJCPDMJ_OFFSET UNITYSDK_OFFSET(0x15CC71C0)
#define FFCDDDGJOGK_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x15CC6A20)
#define FFCDDDGJOGK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15CC6D90)
#define FFCDDDGJOGK_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x15CC7810)
#define FFCDDDGJOGK__CTOR_OFFSET UNITYSDK_OFFSET(0x15CC75D0)

inline static constexpr unsigned int FFCDDDGJOGK_TypeDefinitionIndex = 72258;

class FFCDDDGJOGK : public ::IKCFHPCIPMH
{
public:
	::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>* OPBOFBDEPKI; // 0x28
	::EFOGHJBMEJN KPDLMMINOIP; // 0x30
	::PALBHFKANAL_1<::System::Int32>* FBOBJNGLOJM; // 0x60
	::PALBHFKANAL_1<::System::Boolean>* OEEFMKNCDLJ; // 0x68
	::EFOGHJBMEJN BHLNLGNHKMK; // 0x70
	::EFMNFHEMMBN GIBDIHMGPOO; // 0xA0
	::KLEAOGNADDK* OKIGIENMBCN; // 0xC8
	::KLEAOGNADDK* PEJFADHCDOK; // 0xD0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* IAJGILDJJHN; // 0xD8
	::System::Int32 HMFHJHLNINO; // 0xE0
	::System::Boolean GCEIEFLHHOF; // 0xE4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCDDDGJOGK__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + FFCDDDGJOGK_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCDDDGJOGK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FFCDDDGJOGK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + FFCDDDGJOGK_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GHGNDJCPDMJ(::GCCBMFNPMJD* PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::GCCBMFNPMJD*))((::PBYTE)hIl2Cpp + FFCDDDGJOGK_GHGNDJCPDMJ_OFFSET))(this, PHMDHAPANBN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCDDDGJOGK_BNAEBGCGAEL_OFFSET))(this);
	}
};
