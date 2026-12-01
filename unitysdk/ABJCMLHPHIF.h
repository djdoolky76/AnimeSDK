#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define ABJCMLHPHIF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14C276A0)
#define ABJCMLHPHIF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14C27B50)
#define ABJCMLHPHIF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14C27850)
#define ABJCMLHPHIF__CTOR_OFFSET UNITYSDK_OFFSET(0x14C27A10)

inline static constexpr unsigned int ABJCMLHPHIF_TypeDefinitionIndex = 89421;

class ABJCMLHPHIF : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::Int32>* PPPDDBIBGMO; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABJCMLHPHIF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABJCMLHPHIF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ABJCMLHPHIF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABJCMLHPHIF_BNAEBGCGAEL_OFFSET))(this);
	}
};
