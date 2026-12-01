#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JODFNMBBGHB.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/NDJGFJGNIAO.h"
#include "unitysdk/PMBGMMGFFBI.h"

class FJDHFOKIAAH;
class MJLEAKOPMAJ;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILinearProgressBar; }

#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FEICJEELAKI_OFFSET UNITYSDK_OFFSET(0x202A2550)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_JDACMNFOFGA_OFFSET UNITYSDK_OFFSET(0x202A1A00)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_KGECOLNGANA_OFFSET UNITYSDK_OFFSET(0x202A21C0)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_KICGGJLGIPF_OFFSET UNITYSDK_OFFSET(0x202A26A0)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x202A1990)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_MLBLKPMMLBG_OFFSET UNITYSDK_OFFSET(0x202A1A60)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x202A1340)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x202A13D0)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x202A1060)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x202A11D0)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_PFBGLPEPNJG_OFFSET UNITYSDK_OFFSET(0x202A2390)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_PLAYFADEOUTANIMATION_OFFSET UNITYSDK_OFFSET(0x202A1B60)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x202A1460)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_SAMPLEFADEINANIMATION_OFFSET UNITYSDK_OFFSET(0x202A1CC0)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_SETCURRENTWAVE_OFFSET UNITYSDK_OFFSET(0x202A1DC0)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x202A1E10)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x202A1F80)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x202A2010)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x202A20A0)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x202A2130)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameFillWidgetController_TypeDefinitionIndex = 98939;

	class UIBallGameFillWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::MJLEAKOPMAJ* _view; // 0x2B8
		::System::Single GIIKDCJMDDD; // 0x2C0
		::System::Byte _padding0[0x4];
		::JODFNMBBGHB DODCDPLNJCG; // 0x2C8
		::UnityEngine::UI::Extension::UILinearProgressBar* NMFAHLJFFPB; // 0x2D8
		::FJDHFOKIAAH* BPCOEFHKJDL; // 0x2E0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::NDJGFJGNIAO>* IIKDMIFKFOM; // 0x2E8
		::System::Collections::Generic::List_1<::System::Object*>* DBLKMBFCIKA; // 0x2F0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void RefreshView(::JODFNMBBGHB wave)
		{
			return ((::System::Void(*)(::PVOID, ::JODFNMBBGHB))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_REFRESHVIEW_OFFSET))(this, wave);
		}

		::System::Void PlayFadeOutAnimation(::System::Action* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_PLAYFADEOUTANIMATION_OFFSET))(this, callback);
		}

		::System::Void SampleFadeInAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_SAMPLEFADEINANIMATION_OFFSET))(this);
		}

		::System::Void SetCurrentWave(::System::Int32 waveIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_SETCURRENTWAVE_OFFSET))(this, waveIndex);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::NDJGFJGNIAO JDACMNFOFGA(::PMBGMMGFFBI EDLHIBBHHIK)
		{
			return ((::NDJGFJGNIAO(*)(::PVOID, ::PMBGMMGFFBI))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_JDACMNFOFGA_OFFSET))(this, EDLHIBBHHIK);
		}

		::System::Void KGECOLNGANA(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_KGECOLNGANA_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void MLBLKPMMLBG(::System::Single KFMBAPKDPDL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_MLBLKPMMLBG_OFFSET))(this, KFMBAPKDPDL);
		}

		::System::Void PFBGLPEPNJG(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_PFBGLPEPNJG_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void FEICJEELAKI(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FEICJEELAKI_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void KICGGJLGIPF(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_KICGGJLGIPF_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void MJPNJNDNLIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_MJPNJNDNLIE_OFFSET))(this);
		}
	};
}
