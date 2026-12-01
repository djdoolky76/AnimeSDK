#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define NLGCGGAFHGM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1DB388F0)
#define NLGCGGAFHGM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1DB39650)
#define NLGCGGAFHGM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1DB38B00)
#define NLGCGGAFHGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1DB394B0)

inline static constexpr unsigned int NLGCGGAFHGM_TypeDefinitionIndex = 87680;

class NLGCGGAFHGM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* MDBAHHIACDE; // 0x28
	::PALBHFKANAL_1<::UnityEngine::Vector3>* LECEELPPDJA; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* FFHAJJNKAMA; // 0x40
	::PALBHFKANAL_1<::System::String*>* LIBLLGLANGC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLGCGGAFHGM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLGCGGAFHGM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NLGCGGAFHGM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLGCGGAFHGM_BNAEBGCGAEL_OFFSET))(this);
	}
};
