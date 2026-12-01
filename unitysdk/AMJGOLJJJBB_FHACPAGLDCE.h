#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class CGMMAKGNHAG;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define AMJGOLJJJBB_FHACPAGLDCE_HGBGJEAHIFN_OFFSET UNITYSDK_OFFSET(0x17DAB900)
#define AMJGOLJJJBB_FHACPAGLDCE_IJCGFNOLDFO_OFFSET UNITYSDK_OFFSET(0x17DAB890)
#define AMJGOLJJJBB_FHACPAGLDCE__CTOR_OFFSET UNITYSDK_OFFSET(0x17DAB880)

inline static constexpr unsigned int AMJGOLJJJBB_FHACPAGLDCE_TypeDefinitionIndex = 79405;

class AMJGOLJJJBB_FHACPAGLDCE : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action_1<::CGMMAKGNHAG*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_FHACPAGLDCE__CTOR_OFFSET))(this);
	}

	::System::Void IJCGFNOLDFO(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_FHACPAGLDCE_IJCGFNOLDFO_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void HGBGJEAHIFN(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_FHACPAGLDCE_HGBGJEAHIFN_OFFSET))(this, KGJJFADDCOI);
	}
};
