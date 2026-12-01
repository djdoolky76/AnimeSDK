#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define NEOMMBADIHL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17002C30)
#define NEOMMBADIHL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17002F90)
#define NEOMMBADIHL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17002D70)
#define NEOMMBADIHL__CTOR_OFFSET UNITYSDK_OFFSET(0x17002E90)

inline static constexpr unsigned int NEOMMBADIHL_TypeDefinitionIndex = 53215;

class NEOMMBADIHL : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* CHFGKHCAMFD; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOMMBADIHL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOMMBADIHL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NEOMMBADIHL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOMMBADIHL_BNAEBGCGAEL_OFFSET))(this);
	}
};
