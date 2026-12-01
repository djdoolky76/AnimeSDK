#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LPHPFBIODDM;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MJMPCGJEBDC_JFJLNPALBLC_DJJAGJLLJMK_OFFSET UNITYSDK_OFFSET(0x159C74A0)
#define MJMPCGJEBDC_JFJLNPALBLC_OKPGAGKKBMC_OFFSET UNITYSDK_OFFSET(0x159C74B0)
#define MJMPCGJEBDC_JFJLNPALBLC__CTOR_OFFSET UNITYSDK_OFFSET(0x159C7490)

inline static constexpr unsigned int MJMPCGJEBDC_JFJLNPALBLC_TypeDefinitionIndex = 51894;

class MJMPCGJEBDC_JFJLNPALBLC : public ::System::Object
{
public:
	::System::Action_1<::LPHPFBIODDM*>* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_JFJLNPALBLC__CTOR_OFFSET))(this);
	}

	::System::Void DJJAGJLLJMK(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_JFJLNPALBLC_DJJAGJLLJMK_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void OKPGAGKKBMC(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_JFJLNPALBLC_OKPGAGKKBMC_OFFSET))(this, FNBDDGINFIM);
	}
};
