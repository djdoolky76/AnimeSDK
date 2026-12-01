#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_HCCPEGICLCE_GDEPHNDBMMB_OFFSET UNITYSDK_OFFSET(0x11659D40)
#define HKLGMDKJBJG_HCCPEGICLCE_OLLKILENFPA_OFFSET UNITYSDK_OFFSET(0x11659D50)
#define HKLGMDKJBJG_HCCPEGICLCE__CTOR_OFFSET UNITYSDK_OFFSET(0x11659D30)

inline static constexpr unsigned int HKLGMDKJBJG_HCCPEGICLCE_TypeDefinitionIndex = 90810;

class HKLGMDKJBJG_HCCPEGICLCE : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_HCCPEGICLCE__CTOR_OFFSET))(this);
	}

	::System::Void GDEPHNDBMMB(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_HCCPEGICLCE_GDEPHNDBMMB_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void OLLKILENFPA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_HCCPEGICLCE_OLLKILENFPA_OFFSET))(this, OOFOCBNMLHG);
	}
};
