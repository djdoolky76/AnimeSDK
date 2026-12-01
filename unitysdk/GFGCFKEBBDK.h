#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define GFGCFKEBBDK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13A07D30)
#define GFGCFKEBBDK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13A080B0)
#define GFGCFKEBBDK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13A07E70)
#define GFGCFKEBBDK__CTOR_OFFSET UNITYSDK_OFFSET(0x13A07F90)

inline static constexpr unsigned int GFGCFKEBBDK_TypeDefinitionIndex = 42354;

class GFGCFKEBBDK : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* HAIIHPCMOAB; // 0x18
	::KELKHOPINGK_1<::UnityEngine::Vector3>* KPMMMAFIKAG; // 0x20
	::PALBHFKANAL_1<::System::Int32>* CDGNKKFMLMJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGCFKEBBDK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGCFKEBBDK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GFGCFKEBBDK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGCFKEBBDK_BNAEBGCGAEL_OFFSET))(this);
	}
};
