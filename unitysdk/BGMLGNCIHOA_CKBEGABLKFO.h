#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_CKBEGABLKFO_EFAGGFBMBBO_OFFSET UNITYSDK_OFFSET(0x1B55CA00)
#define BGMLGNCIHOA_CKBEGABLKFO_NCILDIDNMEC_OFFSET UNITYSDK_OFFSET(0x1B55CA10)
#define BGMLGNCIHOA_CKBEGABLKFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B55C9F0)

inline static constexpr unsigned int BGMLGNCIHOA_CKBEGABLKFO_TypeDefinitionIndex = 79339;

class BGMLGNCIHOA_CKBEGABLKFO : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_CKBEGABLKFO__CTOR_OFFSET))(this);
	}

	::System::Void EFAGGFBMBBO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_CKBEGABLKFO_EFAGGFBMBBO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NCILDIDNMEC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_CKBEGABLKFO_NCILDIDNMEC_OFFSET))(this, OOFOCBNMLHG);
	}
};
