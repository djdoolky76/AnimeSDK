#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define POBDALKIHKH_IHMJHIFBEMF_GKNNIGAHGIK_OFFSET UNITYSDK_OFFSET(0x14AA6770)
#define POBDALKIHKH_IHMJHIFBEMF_HPNJFLHMFBL_OFFSET UNITYSDK_OFFSET(0x14AA6780)
#define POBDALKIHKH_IHMJHIFBEMF__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA6760)

inline static constexpr unsigned int POBDALKIHKH_IHMJHIFBEMF_TypeDefinitionIndex = 96485;

class POBDALKIHKH_IHMJHIFBEMF : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBDALKIHKH_IHMJHIFBEMF__CTOR_OFFSET))(this);
	}

	::System::Void GKNNIGAHGIK(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + POBDALKIHKH_IHMJHIFBEMF_GKNNIGAHGIK_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void HPNJFLHMFBL(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + POBDALKIHKH_IHMJHIFBEMF_HPNJFLHMFBL_OFFSET))(this, OOFOCBNMLHG);
	}
};
