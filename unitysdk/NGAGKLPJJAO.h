#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define NGAGKLPJJAO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16F062B0)
#define NGAGKLPJJAO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16F06440)
#define NGAGKLPJJAO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16F06340)
#define NGAGKLPJJAO__CTOR_OFFSET UNITYSDK_OFFSET(0x16F063A0)

inline static constexpr unsigned int NGAGKLPJJAO_TypeDefinitionIndex = 56376;

class NGAGKLPJJAO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* BCDLGBBMLLE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGAGKLPJJAO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGAGKLPJJAO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NGAGKLPJJAO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGAGKLPJJAO_BNAEBGCGAEL_OFFSET))(this);
	}
};
