#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define IBFLKDPJLLK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x155E13C0)
#define IBFLKDPJLLK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x155E1E40)
#define IBFLKDPJLLK_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x155E12D0)
#define IBFLKDPJLLK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x155E16E0)
#define IBFLKDPJLLK_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x155E1ED0)
#define IBFLKDPJLLK__CTOR_OFFSET UNITYSDK_OFFSET(0x155E1BC0)

inline static constexpr unsigned int IBFLKDPJLLK_TypeDefinitionIndex = 50132;

class IBFLKDPJLLK : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* EHLICNHMLDG; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28
	::PALBHFKANAL_1<::System::String*>* BCADFDKNADC; // 0x30
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x38
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* HJCHONAADOA; // 0x40
	::PALBHFKANAL_1<::System::String*>* FLJGEFFJPBL; // 0x48
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBFLKDPJLLK__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IBFLKDPJLLK_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBFLKDPJLLK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IBFLKDPJLLK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBFLKDPJLLK_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IBFLKDPJLLK_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
