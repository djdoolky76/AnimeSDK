#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define ADPKLOAKEND_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14B11560)
#define ADPKLOAKEND_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14B11E70)
#define ADPKLOAKEND_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14B11770)
#define ADPKLOAKEND__CTOR_OFFSET UNITYSDK_OFFSET(0x14B11CD0)

inline static constexpr unsigned int ADPKLOAKEND_TypeDefinitionIndex = 90868;

class ADPKLOAKEND : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* MDBAHHIACDE; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* FFHAJJNKAMA; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* LECEELPPDJA; // 0x38
	::PALBHFKANAL_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x40
	::PALBHFKANAL_1<::System::String*>* LIBLLGLANGC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPKLOAKEND__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPKLOAKEND_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ADPKLOAKEND_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPKLOAKEND_BNAEBGCGAEL_OFFSET))(this);
	}
};
