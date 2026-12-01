#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define NNJDOAIGNNG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xF0902F0)
#define NNJDOAIGNNG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xF090620)
#define NNJDOAIGNNG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xF090430)
#define NNJDOAIGNNG__CTOR_OFFSET UNITYSDK_OFFSET(0xF090500)

inline static constexpr unsigned int NNJDOAIGNNG_TypeDefinitionIndex = 50041;

class NNJDOAIGNNG : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* KPMMMAFIKAG; // 0x18
	::PALBHFKANAL_1<::System::Int32>* HAIIHPCMOAB; // 0x20
	::PALBHFKANAL_1<::System::Int32>* CDGNKKFMLMJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJDOAIGNNG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJDOAIGNNG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NNJDOAIGNNG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJDOAIGNNG_BNAEBGCGAEL_OFFSET))(this);
	}
};
