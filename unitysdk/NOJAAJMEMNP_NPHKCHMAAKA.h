#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NOJAAJMEMNP;
namespace System { class Action; }

#define NOJAAJMEMNP_NPHKCHMAAKA_BOIAJLNONGM_OFFSET UNITYSDK_OFFSET(0x12096ED0)
#define NOJAAJMEMNP_NPHKCHMAAKA_JDJGGCEOJDL_OFFSET UNITYSDK_OFFSET(0x12096D70)
#define NOJAAJMEMNP_NPHKCHMAAKA__CTOR_OFFSET UNITYSDK_OFFSET(0x12096D60)

inline static constexpr unsigned int NOJAAJMEMNP_NPHKCHMAAKA_TypeDefinitionIndex = 82229;

class NOJAAJMEMNP_NPHKCHMAAKA : public ::System::Object
{
public:
	::NOJAAJMEMNP* FNBOEMNMCMG; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18
	::System::Action* LACNGPIHBON; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOJAAJMEMNP_NPHKCHMAAKA__CTOR_OFFSET))(this);
	}

	::System::Void JDJGGCEOJDL(::System::Boolean PMGCLCBCNIN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NOJAAJMEMNP_NPHKCHMAAKA_JDJGGCEOJDL_OFFSET))(this, PMGCLCBCNIN);
	}

	::System::Void BOIAJLNONGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOJAAJMEMNP_NPHKCHMAAKA_BOIAJLNONGM_OFFSET))(this);
	}
};
