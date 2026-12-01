#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class KIEBDHKGCKD;
template <typename T> class GANPOKIFOBM_1;

#define KIEBDHKGCKD_GIMLOKEOLEC_HMNDDJNDAKL_OFFSET UNITYSDK_OFFSET(0x19F06040)
#define KIEBDHKGCKD_GIMLOKEOLEC_MDOHKIOLDIJ_OFFSET UNITYSDK_OFFSET(0x19F06080)
#define KIEBDHKGCKD_GIMLOKEOLEC__CTOR_OFFSET UNITYSDK_OFFSET(0x19F06030)

inline static constexpr unsigned int KIEBDHKGCKD_GIMLOKEOLEC_TypeDefinitionIndex = 81679;

class KIEBDHKGCKD_GIMLOKEOLEC : public ::System::Object
{
public:
	::GANPOKIFOBM_1<::System::UInt32>* BCLBOIOHEKK; // 0x10
	::KIEBDHKGCKD* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIEBDHKGCKD_GIMLOKEOLEC__CTOR_OFFSET))(this);
	}

	::System::Void HMNDDJNDAKL(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + KIEBDHKGCKD_GIMLOKEOLEC_HMNDDJNDAKL_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::UInt32 MDOHKIOLDIJ()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIEBDHKGCKD_GIMLOKEOLEC_MDOHKIOLDIJ_OFFSET))(this);
	}
};
