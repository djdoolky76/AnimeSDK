#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define IGDHCHHCBJK_DFHJPEGLBIF_CCPIDJJNJPM_OFFSET UNITYSDK_OFFSET(0x19D08EE0)
#define IGDHCHHCBJK_DFHJPEGLBIF__CTOR_OFFSET UNITYSDK_OFFSET(0x19D08ED0)

inline static constexpr unsigned int IGDHCHHCBJK_DFHJPEGLBIF_TypeDefinitionIndex = 51088;

class IGDHCHHCBJK_DFHJPEGLBIF : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* FEMONEHIEBJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDHCHHCBJK_DFHJPEGLBIF__CTOR_OFFSET))(this);
	}

	::System::Void CCPIDJJNJPM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + IGDHCHHCBJK_DFHJPEGLBIF_CCPIDJJNJPM_OFFSET))(this, KGJJFADDCOI);
	}
};
