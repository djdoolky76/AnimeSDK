#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define LNGKLDOCEPL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16912660)
#define LNGKLDOCEPL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16912910)
#define LNGKLDOCEPL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16912730)
#define LNGKLDOCEPL__CTOR_OFFSET UNITYSDK_OFFSET(0x16912820)

inline static constexpr unsigned int LNGKLDOCEPL_TypeDefinitionIndex = 93607;

class LNGKLDOCEPL : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* MHKDNHPPHBM; // 0x18
	::PALBHFKANAL_1<::System::Int32>* HOFBNCNJIGN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNGKLDOCEPL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNGKLDOCEPL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LNGKLDOCEPL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNGKLDOCEPL_BNAEBGCGAEL_OFFSET))(this);
	}
};
