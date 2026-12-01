#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class FLFNIIJIEND;
class JAPMCIHDCHB;
namespace MoleMole { class UIControlReference; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_APHEDELHACD_OFFSET UNITYSDK_OFFSET(0x170AE4A0)
#define MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_BAFIIEEHJOC_OFFSET UNITYSDK_OFFSET(0x170AE1F0)
#define MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_ELJIINIHCLM_OFFSET UNITYSDK_OFFSET(0x170AD980)
#define MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_IHCDJAMOHKO_OFFSET UNITYSDK_OFFSET(0x170AE3D0)
#define MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_JGGJNBFDLMK_OFFSET UNITYSDK_OFFSET(0x170ADA70)
#define MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_MEGMBFGADFB_OFFSET UNITYSDK_OFFSET(0x170AE280)
#define MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_MILKPNCHHPP_OFFSET UNITYSDK_OFFSET(0x170ADFF0)
#define MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x170AD540)
#define MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_REFRESH_OFFSET UNITYSDK_OFFSET(0x170AD5D0)
#define MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_STARTEXPPROGRESS_OFFSET UNITYSDK_OFFSET(0x170ADE30)
#define MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x170AE100)
#define MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x170AE160)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralExpProgressWidgetController_TypeDefinitionIndex = 74039;

	class UIGeneralExpProgressWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::FLFNIIJIEND* _view; // 0x2B8
		::JAPMCIHDCHB* CKBOMHMGDEE; // 0x2C0
		::System::Int32 FLDLMFJCBJG; // 0x2C8
		::System::Int32 MLBKHFIJKED; // 0x2CC
		::System::Int32 AKJCHHILEHA; // 0x2D0
		::System::Byte _padding0[0x4];
		::System::Action* PFOEIEICGHC; // 0x2D8
		::JAPMCIHDCHB* PHHDCIKMJBO; // 0x2E0
		::System::Boolean ELMGOGEEGKG; // 0x2E8
		::System::Byte _padding1[0x3];
		::System::Single OEHLGKCAHDA; // 0x2EC
		::System::Boolean PAJGLKHEJLK; // 0x2F0
		::System::Byte _padding2[0x3];
		::System::Int32 NNNHKGLNAIH; // 0x2F4
		::System::Single HPILIAKKAAI; // 0x2F8
		::System::Boolean EFMCHENFBCP; // 0x2FC
		::System::Byte _padding3[0x3];
		::System::Int32 NHKFCDBKIOP; // 0x300
		::System::Int32 BLGEKFNHHML; // 0x304

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void Refresh(::JAPMCIHDCHB* data)
		{
			return ((::System::Void(*)(::PVOID, ::JAPMCIHDCHB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_REFRESH_OFFSET))(this, data);
		}

		::System::Void StartExpProgress(::System::Single inFillDuration, ::System::Single upgradePauseDuration, ::System::Action* onFinished)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_STARTEXPPROGRESS_OFFSET))(this, inFillDuration, upgradePauseDuration, onFinished);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void ELJIINIHCLM(::System::Int32 KNIJMGMHKNA, ::System::Int32 GPMPDIGCOMM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_ELJIINIHCLM_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM);
		}

		::System::Void BAFIIEEHJOC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_BAFIIEEHJOC_OFFSET))(this);
		}

		::System::Void MEGMBFGADFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_MEGMBFGADFB_OFFSET))(this);
		}

		::System::Void JGGJNBFDLMK(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_JGGJNBFDLMK_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void MILKPNCHHPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_MILKPNCHHPP_OFFSET))(this);
		}

		::System::Void APHEDELHACD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_APHEDELHACD_OFFSET))(this);
		}

		::System::Void IHCDJAMOHKO(::UnityEngine::Animation* ILMBBAJJKMH, ::System::String* OELLHCEPMDO, ::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALEXPPROGRESSWIDGETCONTROLLER_IHCDJAMOHKO_OFFSET))(this, ILMBBAJJKMH, OELLHCEPMDO, LNACKEELBPK);
		}
	};
}
