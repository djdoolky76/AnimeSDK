#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define HMKNALIMGLM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x188DA510)
#define HMKNALIMGLM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x188DAA30)
#define HMKNALIMGLM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x188DA5F0)
#define HMKNALIMGLM__CTOR_OFFSET UNITYSDK_OFFSET(0x188DA940)

inline static constexpr unsigned int HMKNALIMGLM_TypeDefinitionIndex = 56259;

class HMKNALIMGLM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* ICDBNCELHNE; // 0x28
	::PALBHFKANAL_1<::System::Int32>* BGIPPGPLNNI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKNALIMGLM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKNALIMGLM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HMKNALIMGLM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKNALIMGLM_BNAEBGCGAEL_OFFSET))(this);
	}
};
