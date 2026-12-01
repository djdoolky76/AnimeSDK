#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/UnityEngine/Vector2.h"

class HFIOJLANJCB;
class HMFKLNIKKFM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIActivityCompRewardBtnGroupWidgetController; }
namespace MoleMole { class UIRepelPrepGroupWidgetController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define ALEBPCILEJB_ANCEEHKPDGB_OFFSET UNITYSDK_OFFSET(0x146CC980)
#define ALEBPCILEJB_EEHMNDKJDPD_OFFSET UNITYSDK_OFFSET(0x146CCB20)
#define ALEBPCILEJB_HNCPBADBOIA_OFFSET UNITYSDK_OFFSET(0x146CCAD0)
#define ALEBPCILEJB_IGLIFGNMENB_OFFSET UNITYSDK_OFFSET(0x146CD6B0)
#define ALEBPCILEJB_ILALCJGHABC_OFFSET UNITYSDK_OFFSET(0x146CCD10)
#define ALEBPCILEJB_IONAHJICFNI_OFFSET UNITYSDK_OFFSET(0x146CD540)
#define ALEBPCILEJB_OIMDGEICHCM_OFFSET UNITYSDK_OFFSET(0x146CCF50)
#define ALEBPCILEJB_OKDCBMNNIMC_OFFSET UNITYSDK_OFFSET(0x146CCDE0)
#define ALEBPCILEJB_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x146CC4E0)
#define ALEBPCILEJB__CTOR_OFFSET UNITYSDK_OFFSET(0x146CC9E0)

inline static constexpr unsigned int ALEBPCILEJB_TypeDefinitionIndex = 64167;

class ALEBPCILEJB : public ::DPIOKDHLOJJ
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* GOHIPHCHGBJ; // 0x50
	::MoleMole::UIRepelPrepGroupWidgetController* ONALGIOJMBK; // 0x58
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* OBDPJDLDBFO; // 0x60
	::MoleMole::UIActivityCompRewardBtnGroupWidgetController* MACFEGJNNGK; // 0x68
	::MoleMole::MonoGamepadCustomList* NGAGOOIEIBF; // 0x70
	::System::Collections::Generic::List_1<::MoleMole::UIRepelPrepGroupWidgetController*>* OKDCHIEODEF; // 0x78
	::System::Int32 JBGBDODKHJC; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEBPCILEJB__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + ALEBPCILEJB_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void HNCPBADBOIA(::System::Int32 DDDIMCAEHMK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALEBPCILEJB_HNCPBADBOIA_OFFSET))(this, DDDIMCAEHMK);
	}

	::System::Void EEHMNDKJDPD(::HFIOJLANJCB* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::HFIOJLANJCB*))((::PBYTE)hIl2Cpp + ALEBPCILEJB_EEHMNDKJDPD_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ILALCJGHABC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEBPCILEJB_ILALCJGHABC_OFFSET))(this);
	}

	::System::Void OKDCBMNNIMC(::System::String* BKLEHHOBMAD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ALEBPCILEJB_OKDCBMNNIMC_OFFSET))(this, BKLEHHOBMAD);
	}

	::System::Void ANCEEHKPDGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEBPCILEJB_ANCEEHKPDGB_OFFSET))(this);
	}

	::System::Void OIMDGEICHCM(::System::Collections::Generic::List_1<::HFIOJLANJCB*>* INCBHGGODCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::HFIOJLANJCB*>*))((::PBYTE)hIl2Cpp + ALEBPCILEJB_OIMDGEICHCM_OFFSET))(this, INCBHGGODCC);
	}

	::System::Void IONAHJICFNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEBPCILEJB_IONAHJICFNI_OFFSET))(this);
	}

	::System::Void IGLIFGNMENB(::UnityEngine::Vector2 DLKFGBDLMKG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ALEBPCILEJB_IGLIFGNMENB_OFFSET))(this, DLKFGBDLMKG);
	}
};
