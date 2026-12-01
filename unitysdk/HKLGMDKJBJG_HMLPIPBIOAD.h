#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_HMLPIPBIOAD_EHAMCNPOLGN_OFFSET UNITYSDK_OFFSET(0x1C7100E0)
#define HKLGMDKJBJG_HMLPIPBIOAD_NCHIEOCFJCC_OFFSET UNITYSDK_OFFSET(0x1C7100F0)
#define HKLGMDKJBJG_HMLPIPBIOAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7100D0)

inline static constexpr unsigned int HKLGMDKJBJG_HMLPIPBIOAD_TypeDefinitionIndex = 90804;

class HKLGMDKJBJG_HMLPIPBIOAD : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_HMLPIPBIOAD__CTOR_OFFSET))(this);
	}

	::System::Void EHAMCNPOLGN(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_HMLPIPBIOAD_EHAMCNPOLGN_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NCHIEOCFJCC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_HMLPIPBIOAD_NCHIEOCFJCC_OFFSET))(this, OOFOCBNMLHG);
	}
};
