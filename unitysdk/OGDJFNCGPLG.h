#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define OGDJFNCGPLG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18A833C0)
#define OGDJFNCGPLG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18A837A0)
#define OGDJFNCGPLG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18A83500)
#define OGDJFNCGPLG__CTOR_OFFSET UNITYSDK_OFFSET(0x18A836A0)

inline static constexpr unsigned int OGDJFNCGPLG_TypeDefinitionIndex = 51281;

class OGDJFNCGPLG : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* CHFGKHCAMFD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDJFNCGPLG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDJFNCGPLG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OGDJFNCGPLG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDJFNCGPLG_BNAEBGCGAEL_OFFSET))(this);
	}
};
