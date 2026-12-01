#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoEventTrigger; }
namespace System { class Action; }
namespace UnityEngine::UI { class Image; }

#define BFMJHPGCKDD_KCCGBCDPFKJ_AMJCECLOICB_OFFSET UNITYSDK_OFFSET(0x18189EB0)
#define BFMJHPGCKDD_KCCGBCDPFKJ_AOJCABCHMNC_OFFSET UNITYSDK_OFFSET(0x18185570)
#define BFMJHPGCKDD_KCCGBCDPFKJ_PGFOBJGOLED_OFFSET UNITYSDK_OFFSET(0x18189F10)
#define BFMJHPGCKDD_KCCGBCDPFKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1817CE00)

inline static constexpr unsigned int BFMJHPGCKDD_KCCGBCDPFKJ_TypeDefinitionIndex = 70275;

class BFMJHPGCKDD_KCCGBCDPFKJ : public ::System::Object
{
public:
	::UnityEngine::UI::Image* JLNLICEKICN; // 0x10
	::MoleMole::MonoEventTrigger* LCNOEJGONCH; // 0x18

	::System::Void _ctor(::UnityEngine::UI::Image* NCEJMNDLAPN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Image*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_KCCGBCDPFKJ__CTOR_OFFSET))(this, NCEJMNDLAPN);
	}

	::System::Void AOJCABCHMNC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_KCCGBCDPFKJ_AOJCABCHMNC_OFFSET))(this);
	}

	::System::Void AMJCECLOICB(::System::Boolean EONMIAMEJOH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_KCCGBCDPFKJ_AMJCECLOICB_OFFSET))(this, EONMIAMEJOH);
	}

	::System::Void PGFOBJGOLED(::System::Action* DNOHMBPMGJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_KCCGBCDPFKJ_PGFOBJGOLED_OFFSET))(this, DNOHMBPMGJI);
	}
};
