#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define GIALBBLDHGN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17C986E0)
#define GIALBBLDHGN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17C989F0)
#define GIALBBLDHGN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17C98770)
#define GIALBBLDHGN__CTOR_OFFSET UNITYSDK_OFFSET(0x17C98950)

inline static constexpr unsigned int GIALBBLDHGN_TypeDefinitionIndex = 75316;

class GIALBBLDHGN : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* PKALHPIIIJC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIALBBLDHGN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIALBBLDHGN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GIALBBLDHGN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIALBBLDHGN_BNAEBGCGAEL_OFFSET))(this);
	}
};
