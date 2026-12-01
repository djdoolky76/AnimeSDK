#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define GMICBKFDAKE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16857B80)
#define GMICBKFDAKE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16858310)
#define GMICBKFDAKE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16857C60)
#define GMICBKFDAKE__CTOR_OFFSET UNITYSDK_OFFSET(0x16858220)

inline static constexpr unsigned int GMICBKFDAKE_TypeDefinitionIndex = 44372;

class GMICBKFDAKE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* BHAODJHJHBG; // 0x28
	::PALBHFKANAL_1<::System::Int32>* EKLBEEOBPJB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMICBKFDAKE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMICBKFDAKE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GMICBKFDAKE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMICBKFDAKE_BNAEBGCGAEL_OFFSET))(this);
	}
};
