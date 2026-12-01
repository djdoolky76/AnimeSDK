#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define KJCFLGCGAFI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1593B2F0)
#define KJCFLGCGAFI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1593BA90)
#define KJCFLGCGAFI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1593B4A0)
#define KJCFLGCGAFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1593B950)

inline static constexpr unsigned int KJCFLGCGAFI_TypeDefinitionIndex = 40152;

class KJCFLGCGAFI : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::Int32>* ABJPNNACEFB; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::System::Int32>* INPKKKCABOG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJCFLGCGAFI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJCFLGCGAFI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KJCFLGCGAFI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJCFLGCGAFI_BNAEBGCGAEL_OFFSET))(this);
	}
};
