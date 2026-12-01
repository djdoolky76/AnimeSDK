#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EMOOBFHJGKH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14471610)
#define EMOOBFHJGKH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x144719F0)
#define EMOOBFHJGKH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14471750)
#define EMOOBFHJGKH__CTOR_OFFSET UNITYSDK_OFFSET(0x144718F0)

inline static constexpr unsigned int EMOOBFHJGKH_TypeDefinitionIndex = 69210;

class EMOOBFHJGKH : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::String*>* FLJGEFFJPBL; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMOOBFHJGKH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMOOBFHJGKH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EMOOBFHJGKH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMOOBFHJGKH_BNAEBGCGAEL_OFFSET))(this);
	}
};
