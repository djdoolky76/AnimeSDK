#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

class DNINAGBJGHK;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define DNINAGBJGHK_EMMMEGGLIFA_EMKCHJPDEHE_OFFSET UNITYSDK_OFFSET(0x13B06F20)
#define DNINAGBJGHK_EMMMEGGLIFA_KJOPIMBFKDN_OFFSET UNITYSDK_OFFSET(0x13B06D60)
#define DNINAGBJGHK_EMMMEGGLIFA_NIOGKAGEECI_OFFSET UNITYSDK_OFFSET(0x13B07070)
#define DNINAGBJGHK_EMMMEGGLIFA_OIJAIPKDFAG_OFFSET UNITYSDK_OFFSET(0x13B06D90)
#define DNINAGBJGHK_EMMMEGGLIFA__CTOR_OFFSET UNITYSDK_OFFSET(0x13B06D50)

inline static constexpr unsigned int DNINAGBJGHK_EMMMEGGLIFA_TypeDefinitionIndex = 55070;

class DNINAGBJGHK_EMMMEGGLIFA : public ::System::Object
{
public:
	::DNINAGBJGHK* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Object*>* CCGLIINOLOE; // 0x18
	::System::Action* MIIDENOGGKC; // 0x20
	::System::Boolean MOEONNJFJND; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_EMMMEGGLIFA__CTOR_OFFSET))(this);
	}

	::System::Void KJOPIMBFKDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_EMMMEGGLIFA_KJOPIMBFKDN_OFFSET))(this);
	}

	::System::Void OIJAIPKDFAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_EMMMEGGLIFA_OIJAIPKDFAG_OFFSET))(this);
	}

	::System::Void EMKCHJPDEHE(::KFPLIBLCPLG_BILLFDAJGAF EHFMEBFEKIL)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + DNINAGBJGHK_EMMMEGGLIFA_EMKCHJPDEHE_OFFSET))(this, EHFMEBFEKIL);
	}

	::System::Void NIOGKAGEECI(::KFPLIBLCPLG_BILLFDAJGAF EHFMEBFEKIL)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + DNINAGBJGHK_EMMMEGGLIFA_NIOGKAGEECI_OFFSET))(this, EHFMEBFEKIL);
	}
};
