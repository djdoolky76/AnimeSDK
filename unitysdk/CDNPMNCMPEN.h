#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define CDNPMNCMPEN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x174A33F0)
#define CDNPMNCMPEN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x174A3830)
#define CDNPMNCMPEN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x174A34C0)
#define CDNPMNCMPEN__CTOR_OFFSET UNITYSDK_OFFSET(0x174A3740)

inline static constexpr unsigned int CDNPMNCMPEN_TypeDefinitionIndex = 45014;

class CDNPMNCMPEN : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* PBNFICDKOMD; // 0x18
	::PALBHFKANAL_1<::System::Int32>* GCBNNJIDJKF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNPMNCMPEN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNPMNCMPEN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CDNPMNCMPEN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNPMNCMPEN_BNAEBGCGAEL_OFFSET))(this);
	}
};
