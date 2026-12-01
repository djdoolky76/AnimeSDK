#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define PJIPIAMDCGO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x192BAA80)
#define PJIPIAMDCGO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x192BACB0)
#define PJIPIAMDCGO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x192BAB10)
#define PJIPIAMDCGO__CTOR_OFFSET UNITYSDK_OFFSET(0x192BAC10)

inline static constexpr unsigned int PJIPIAMDCGO_TypeDefinitionIndex = 82699;

class PJIPIAMDCGO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* DAHMLNJHGMB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIPIAMDCGO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIPIAMDCGO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PJIPIAMDCGO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIPIAMDCGO_BNAEBGCGAEL_OFFSET))(this);
	}
};
