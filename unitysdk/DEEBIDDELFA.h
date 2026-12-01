#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DEEBIDDELFA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x192F64A0)
#define DEEBIDDELFA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x192F6830)
#define DEEBIDDELFA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x192F65E0)
#define DEEBIDDELFA__CTOR_OFFSET UNITYSDK_OFFSET(0x192F6710)

inline static constexpr unsigned int DEEBIDDELFA_TypeDefinitionIndex = 64320;

class DEEBIDDELFA : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::UnityEngine::Vector3>* CDGNKKFMLMJ; // 0x18
	::KELKHOPINGK_1<::UnityEngine::Vector3>* KPMMMAFIKAG; // 0x20
	::PALBHFKANAL_1<::UnityEngine::Vector3>* HAIIHPCMOAB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEEBIDDELFA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEEBIDDELFA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DEEBIDDELFA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEEBIDDELFA_BNAEBGCGAEL_OFFSET))(this);
	}
};
