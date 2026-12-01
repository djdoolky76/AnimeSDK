#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMOIHKFKJEF.h"

namespace UnityEngine { class Transform; }

#define CIPFCIKFELD_GMKLHOJHKPK_OFFSET UNITYSDK_OFFSET(0x142BEF90)
#define CIPFCIKFELD_HFFBNCOENEE_OFFSET UNITYSDK_OFFSET(0x142BEF00)
#define CIPFCIKFELD_LDMNBBALICF_OFFSET UNITYSDK_OFFSET(0x142BEE90)
#define CIPFCIKFELD__CTOR_OFFSET UNITYSDK_OFFSET(0x142BEF80)

inline static constexpr unsigned int CIPFCIKFELD_TypeDefinitionIndex = 48344;

class CIPFCIKFELD : public ::FMOIHKFKJEF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIPFCIKFELD__CTOR_OFFSET))(this);
	}

	::UnityEngine::Transform* LDMNBBALICF()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIPFCIKFELD_LDMNBBALICF_OFFSET))(this);
	}

	::System::Void HFFBNCOENEE(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CIPFCIKFELD_HFFBNCOENEE_OFFSET))(this, HFNJIODCBFM);
	}

	::UnityEngine::Transform* GMKLHOJHKPK()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIPFCIKFELD_GMKLHOJHKPK_OFFSET))(this);
	}
};
