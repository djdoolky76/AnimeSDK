#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define LMPFAOGIHFN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13F5D370)
#define LMPFAOGIHFN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13F5D880)
#define LMPFAOGIHFN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13F5D400)
#define LMPFAOGIHFN__CTOR_OFFSET UNITYSDK_OFFSET(0x13F5D7A0)

inline static constexpr unsigned int LMPFAOGIHFN_TypeDefinitionIndex = 68934;

class LMPFAOGIHFN : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Int32>* EKOMKEKACHJ; // 0x28
	::Foundation::Unreal::FName HNALMGKEEDB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPFAOGIHFN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPFAOGIHFN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LMPFAOGIHFN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPFAOGIHFN_BNAEBGCGAEL_OFFSET))(this);
	}
};
