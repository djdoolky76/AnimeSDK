#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define PKEJEENJOOB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18784DC0)
#define PKEJEENJOOB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18785170)
#define PKEJEENJOOB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18784F00)
#define PKEJEENJOOB__CTOR_OFFSET UNITYSDK_OFFSET(0x18785070)

inline static constexpr unsigned int PKEJEENJOOB_TypeDefinitionIndex = 62788;

class PKEJEENJOOB : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::Int32>* OGNCMBGHJHP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEJEENJOOB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEJEENJOOB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PKEJEENJOOB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEJEENJOOB_BNAEBGCGAEL_OFFSET))(this);
	}
};
