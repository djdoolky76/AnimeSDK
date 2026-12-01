#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_FAGJBMPHLLK_EKJOEJFGFDP_OFFSET UNITYSDK_OFFSET(0x11659D20)
#define HKLGMDKJBJG_FAGJBMPHLLK_JKDLGAJAFJE_OFFSET UNITYSDK_OFFSET(0x11659D10)
#define HKLGMDKJBJG_FAGJBMPHLLK__CTOR_OFFSET UNITYSDK_OFFSET(0x11659D00)

inline static constexpr unsigned int HKLGMDKJBJG_FAGJBMPHLLK_TypeDefinitionIndex = 90827;

class HKLGMDKJBJG_FAGJBMPHLLK : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_FAGJBMPHLLK__CTOR_OFFSET))(this);
	}

	::System::Void JKDLGAJAFJE(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_FAGJBMPHLLK_JKDLGAJAFJE_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void EKJOEJFGFDP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_FAGJBMPHLLK_EKJOEJFGFDP_OFFSET))(this, OOFOCBNMLHG);
	}
};
