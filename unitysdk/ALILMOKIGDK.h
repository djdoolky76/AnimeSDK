#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define ALILMOKIGDK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1518E400)
#define ALILMOKIGDK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1518E760)
#define ALILMOKIGDK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1518E540)
#define ALILMOKIGDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1518E660)

inline static constexpr unsigned int ALILMOKIGDK_TypeDefinitionIndex = 44094;

class ALILMOKIGDK : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* JOIJBEHMJAD; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALILMOKIGDK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALILMOKIGDK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ALILMOKIGDK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALILMOKIGDK_BNAEBGCGAEL_OFFSET))(this);
	}
};
