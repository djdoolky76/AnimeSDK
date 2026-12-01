#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ALLBJJHGHED;
namespace MoleMole { class UIGeneralChapterFinishWidgetController_Context; }
namespace MoleMole { class UIGeneralLevelUp02WidgetController_Context; }
namespace MoleMole { class UIGeneralNewsBubbleRowWidgetController; }
namespace MoleMole { class UIInLevelTimerWidgetController_Context; }
namespace MoleMole { class UIWorldLevelUpWidgetController_Context; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define CKLOANJJOKN_CAPCFEHJLNA_OFFSET UNITYSDK_OFFSET(0x192C2F10)
#define CKLOANJJOKN_CCNJGNHLJPK_OFFSET UNITYSDK_OFFSET(0x192C31F0)
#define CKLOANJJOKN_FAHNGNFDJJD_OFFSET UNITYSDK_OFFSET(0x192C2D10)
#define CKLOANJJOKN_IIBKENJJPHD_OFFSET UNITYSDK_OFFSET(0x192C3200)
#define CKLOANJJOKN_KIOENGIKCIA_OFFSET UNITYSDK_OFFSET(0x192C3110)
#define CKLOANJJOKN_KOFANCDLBHO_OFFSET UNITYSDK_OFFSET(0x192C2F00)
#define CKLOANJJOKN_MHGLFKIIBMJ_OFFSET UNITYSDK_OFFSET(0x192C3010)
#define CKLOANJJOKN_PBAHHHDKILG_OFFSET UNITYSDK_OFFSET(0x192C2E00)
#define CKLOANJJOKN__CTOR_OFFSET UNITYSDK_OFFSET(0x192C2D00)

inline static constexpr unsigned int CKLOANJJOKN_TypeDefinitionIndex = 52782;

class CKLOANJJOKN : public ::System::Object
{
public:
	::ALLBJJHGHED* _AMFOLHPBONP_k__BackingField; // 0x10

	::System::Void _ctor(::ALLBJJHGHED* GIOEMIOJGDC)
	{
		return ((::System::Void(*)(::PVOID, ::ALLBJJHGHED*))((::PBYTE)hIl2Cpp + CKLOANJJOKN__CTOR_OFFSET))(this, GIOEMIOJGDC);
	}

	::System::Boolean FAHNGNFDJJD(::System::Func_2<::MoleMole::UIGeneralNewsBubbleRowWidgetController*, ::System::Boolean>* IPOHIBIHKFM, ::MoleMole::UIGeneralNewsBubbleRowWidgetController* HJEDGINKCLD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Func_2<::MoleMole::UIGeneralNewsBubbleRowWidgetController*, ::System::Boolean>*, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*))((::PBYTE)hIl2Cpp + CKLOANJJOKN_FAHNGNFDJJD_OFFSET))(this, IPOHIBIHKFM, HJEDGINKCLD);
	}

	::System::Void PBAHHHDKILG(::MoleMole::UIGeneralChapterFinishWidgetController_Context* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralChapterFinishWidgetController_Context*))((::PBYTE)hIl2Cpp + CKLOANJJOKN_PBAHHHDKILG_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void KOFANCDLBHO(::ALLBJJHGHED* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ALLBJJHGHED*))((::PBYTE)hIl2Cpp + CKLOANJJOKN_KOFANCDLBHO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CAPCFEHJLNA(::MoleMole::UIGeneralLevelUp02WidgetController_Context* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralLevelUp02WidgetController_Context*))((::PBYTE)hIl2Cpp + CKLOANJJOKN_CAPCFEHJLNA_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void MHGLFKIIBMJ(::MoleMole::UIWorldLevelUpWidgetController_Context* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWorldLevelUpWidgetController_Context*))((::PBYTE)hIl2Cpp + CKLOANJJOKN_MHGLFKIIBMJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void KIOENGIKCIA(::MoleMole::UIInLevelTimerWidgetController_Context* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelTimerWidgetController_Context*))((::PBYTE)hIl2Cpp + CKLOANJJOKN_KIOENGIKCIA_OFFSET))(this, JFOCNGJBBPF);
	}

	::ALLBJJHGHED* CCNJGNHLJPK()
	{
		return ((::ALLBJJHGHED*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKLOANJJOKN_CCNJGNHLJPK_OFFSET))(this);
	}

	::System::Boolean IIBKENJJPHD(::MoleMole::UIGeneralNewsBubbleRowWidgetController* HJEDGINKCLD)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*))((::PBYTE)hIl2Cpp + CKLOANJJOKN_IIBKENJJPHD_OFFSET))(this, HJEDGINKCLD);
	}
};
