#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_AHPOELLDOLD_EELHHEPEKJP_OFFSET UNITYSDK_OFFSET(0x15BF8630)
#define HKLGMDKJBJG_AHPOELLDOLD_PCPJEKOENGL_OFFSET UNITYSDK_OFFSET(0x15BF8620)
#define HKLGMDKJBJG_AHPOELLDOLD__CTOR_OFFSET UNITYSDK_OFFSET(0x15BF8610)

inline static constexpr unsigned int HKLGMDKJBJG_AHPOELLDOLD_TypeDefinitionIndex = 90838;

class HKLGMDKJBJG_AHPOELLDOLD : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_AHPOELLDOLD__CTOR_OFFSET))(this);
	}

	::System::Void PCPJEKOENGL(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_AHPOELLDOLD_PCPJEKOENGL_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void EELHHEPEKJP(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_AHPOELLDOLD_EELHHEPEKJP_OFFSET))(this, CEJDBPLDPBK);
	}
};
