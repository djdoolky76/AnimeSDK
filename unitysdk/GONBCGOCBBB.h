#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define GONBCGOCBBB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13BAEA20)
#define GONBCGOCBBB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13BAF3B0)
#define GONBCGOCBBB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13BAEC80)
#define GONBCGOCBBB__CTOR_OFFSET UNITYSDK_OFFSET(0x13BAF1B0)

inline static constexpr unsigned int GONBCGOCBBB_TypeDefinitionIndex = 93553;

class GONBCGOCBBB : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* HMBANOGEIGF; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* POMDDAAGDLC; // 0x28
	::KLEAOGNADDK* CBJNDANFJDA; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38
	::PALBHFKANAL_1<::System::String*>* KEIFNMNNJIG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONBCGOCBBB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONBCGOCBBB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GONBCGOCBBB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONBCGOCBBB_BNAEBGCGAEL_OFFSET))(this);
	}
};
