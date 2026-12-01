#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_KIMJLOIGDGK_MHGGLBENJCI_OFFSET UNITYSDK_OFFSET(0x1600D580)
#define HKLGMDKJBJG_KIMJLOIGDGK_MKCGABMHOAM_OFFSET UNITYSDK_OFFSET(0x1600D570)
#define HKLGMDKJBJG_KIMJLOIGDGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1600D560)

inline static constexpr unsigned int HKLGMDKJBJG_KIMJLOIGDGK_TypeDefinitionIndex = 90793;

class HKLGMDKJBJG_KIMJLOIGDGK : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_KIMJLOIGDGK__CTOR_OFFSET))(this);
	}

	::System::Void MKCGABMHOAM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_KIMJLOIGDGK_MKCGABMHOAM_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void MHGGLBENJCI(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_KIMJLOIGDGK_MHGGLBENJCI_OFFSET))(this, OOFOCBNMLHG);
	}
};
