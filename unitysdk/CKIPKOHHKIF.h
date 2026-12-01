#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace System { class String; }
template <typename T> class OFFOKECEPFF_1;

#define CKIPKOHHKIF_DCCPELHPILE_OFFSET UNITYSDK_OFFSET(0x17BE3320)
#define CKIPKOHHKIF_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x17BE3260)
#define CKIPKOHHKIF__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE3310)

inline static constexpr unsigned int CKIPKOHHKIF_TypeDefinitionIndex = 90473;

class CKIPKOHHKIF : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::String*>* MIGEJFFOLIJ; // 0x88
	::OFFOKECEPFF_1<::System::Boolean>* DBIFPLCPPIB; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKIPKOHHKIF__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKIPKOHHKIF_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void DCCPELHPILE(::System::Int32 LBPNHAHJJIP, ::System::Boolean INBBEELNAAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CKIPKOHHKIF_DCCPELHPILE_OFFSET))(this, LBPNHAHJJIP, INBBEELNAAI);
	}
};
