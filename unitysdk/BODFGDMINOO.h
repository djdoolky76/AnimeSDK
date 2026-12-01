#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BODFGDMINOO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x183560B0)
#define BODFGDMINOO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18356BA0)
#define BODFGDMINOO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18356420)
#define BODFGDMINOO__CTOR_OFFSET UNITYSDK_OFFSET(0x18356900)

inline static constexpr unsigned int BODFGDMINOO_TypeDefinitionIndex = 59569;

class BODFGDMINOO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* JFAEMFGFHCE; // 0x18
	::PALBHFKANAL_1<::System::Int32>* HFIPEBDPMHC; // 0x20
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x28
	::KELKHOPINGK_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>* NMDKAODAEMK; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* IILBMMCCFFG; // 0x38
	::PALBHFKANAL_1<::System::Int32>* ANPBPKKAJKH; // 0x40
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* FEDIEDBKGJL; // 0x48
	::PALBHFKANAL_1<::System::Int32>* NKHKOKCJALK; // 0x50
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODFGDMINOO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODFGDMINOO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BODFGDMINOO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODFGDMINOO_BNAEBGCGAEL_OFFSET))(this);
	}
};
