#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define BBNINMINLHN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14B4DFF0)
#define BBNINMINLHN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14B4E430)
#define BBNINMINLHN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14B4E1A0)
#define BBNINMINLHN__CTOR_OFFSET UNITYSDK_OFFSET(0x14B4E2F0)

inline static constexpr unsigned int BBNINMINLHN_TypeDefinitionIndex = 50197;

class BBNINMINLHN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* NLKDLNMEPAE; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* JOKAMPAPEIF; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNINMINLHN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNINMINLHN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BBNINMINLHN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNINMINLHN_BNAEBGCGAEL_OFFSET))(this);
	}
};
