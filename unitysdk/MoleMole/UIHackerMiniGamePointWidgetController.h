#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPCKKOEDGFK.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class LOLNOHJCMMB;
class UIControllerExtensionData;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_DOANIM_OFFSET UNITYSDK_OFFSET(0x1A5FCE40)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_DOROTATE_OFFSET UNITYSDK_OFFSET(0x1A5FD100)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_ELGJHHAAKAJ_OFFSET UNITYSDK_OFFSET(0x1A5FDC80)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_JEGGEGGBKGO_OFFSET UNITYSDK_OFFSET(0x1A5FE310)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_JKHGJIOHOJE_OFFSET UNITYSDK_OFFSET(0x1A5FD2B0)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A5FCFF0)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A5FD080)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A5FC9B0)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A5FCF80)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_PDCBFBLFGOD_OFFSET UNITYSDK_OFFSET(0x1A5FE110)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_PPLMIBPNJPF_OFFSET UNITYSDK_OFFSET(0x1A5FCDF0)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_SETOFFICON_OFFSET UNITYSDK_OFFSET(0x1A5FD860)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_SETONICON_OFFSET UNITYSDK_OFFSET(0x1A5FD6E0)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5FD9E0)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A5FDA40)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A5FDAD0)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A5FDB60)
#define MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A5FDBF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHackerMiniGamePointWidgetController_TypeDefinitionIndex = 44378;

	class UIHackerMiniGamePointWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::LOLNOHJCMMB* _view; // 0x2B8
		::UnityEngine::Transform* FAFEFOFDKAE; // 0x2C0
		::UnityEngine::Transform* AJEJMMGFAJH; // 0x2C8
		::UnityEngine::UI::Image* CFNLBJGJAOP; // 0x2D0
		::UnityEngine::UI::Image* BHFGLKCKALE; // 0x2D8
		::UnityEngine::Transform* ONACPAEAHMN; // 0x2E0
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* GBCMMOBGKIG; // 0x2E8
		::UnityEngine::AnimationCurve* rotateCurve; // 0x2F0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void DoAnim(::MPCKKOEDGFK animType)
		{
			return ((::System::Void(*)(::PVOID, ::MPCKKOEDGFK))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_DOANIM_OFFSET))(this, animType);
		}

		::System::Void DoRotate(::System::Single targetAngleZ, ::System::Single animTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_DOROTATE_OFFSET))(this, targetAngleZ, animTime);
		}

		::System::Void SetOnIcon(::System::String* assetPath)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_SETONICON_OFFSET))(this, assetPath);
		}

		::System::Void SetOffIcon(::System::String* assetPath)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_SETOFFICON_OFFSET))(this, assetPath);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void PPLMIBPNJPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_PPLMIBPNJPF_OFFSET))(this);
		}

		::System::Void JKHGJIOHOJE(::UnityEngine::Transform* KDGLIEKCDJB, ::System::Single JMEBIGDODNE, ::System::Single EPCBPPMKHOM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_JKHGJIOHOJE_OFFSET))(this, KDGLIEKCDJB, JMEBIGDODNE, EPCBPPMKHOM);
		}

		::System::Void ELGJHHAAKAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_ELGJHHAAKAJ_OFFSET))(this);
		}

		::System::Void JEGGEGGBKGO(::UIControllerExtensionData* PHHDCIKMJBO, ::System::String* DKICOHMJCMD, ::UnityEngine::UI::Image*& JBLAPHMPMBK)
		{
			return ((::System::Void(*)(::PVOID, ::UIControllerExtensionData*, ::System::String*, ::UnityEngine::UI::Image*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_JEGGEGGBKGO_OFFSET))(this, PHHDCIKMJBO, DKICOHMJCMD, JBLAPHMPMBK);
		}

		::System::Void PDCBFBLFGOD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERMINIGAMEPOINTWIDGETCONTROLLER_PDCBFBLFGOD_OFFSET))(this);
		}
	};
}
