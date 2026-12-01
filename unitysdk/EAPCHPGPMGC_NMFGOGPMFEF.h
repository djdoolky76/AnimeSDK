#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JKKPCJJIEAM;

#define EAPCHPGPMGC_NMFGOGPMFEF_NJPLGDMOHLF_OFFSET UNITYSDK_OFFSET(0x13B10C70)
#define EAPCHPGPMGC_NMFGOGPMFEF__CTOR_OFFSET UNITYSDK_OFFSET(0x13B10C60)

inline static constexpr unsigned int EAPCHPGPMGC_NMFGOGPMFEF_TypeDefinitionIndex = 56252;

class EAPCHPGPMGC_NMFGOGPMFEF : public ::System::Object
{
public:
	::System::Int32 NEABCPMIIFL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAPCHPGPMGC_NMFGOGPMFEF__CTOR_OFFSET))(this);
	}

	::System::Boolean NJPLGDMOHLF(::JKKPCJJIEAM* KMNMBHBFMAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::JKKPCJJIEAM*))((::PBYTE)hIl2Cpp + EAPCHPGPMGC_NMFGOGPMFEF_NJPLGDMOHLF_OFFSET))(this, KMNMBHBFMAD);
	}
};
