#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

class BFKJMEOOILJ;
namespace DG::Tweening { class Tweener; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class EventArgs; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Material; }
namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ALPFIKBKHPE_OFFSET UNITYSDK_OFFSET(0x1999DDD0)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_LEBLCKJCAEB_OFFSET UNITYSDK_OFFSET(0x1999E5A0)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_OCEEIKAHCII_OFFSET UNITYSDK_OFFSET(0x1999DE50)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1999D6B0)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONENTERCHARGE_OFFSET UNITYSDK_OFFSET(0x1999DCB0)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONENTEROVERLOAD_OFFSET UNITYSDK_OFFSET(0x1999DFE0)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONEXITCHARGE_OFFSET UNITYSDK_OFFSET(0x1999DED0)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONEXITOVERLOAD_OFFSET UNITYSDK_OFFSET(0x1999E100)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1999D740)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1999D0F0)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1999D640)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1999DA20)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1999E300)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1999E360)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1999E3F0)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1999E480)
#define MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1999E510)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelHeatProgressWidgetController_TypeDefinitionIndex = 88423;

	class UIInLevelHeatProgressWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		// static const ::System::Single BEBDNPACCCJ; // 0x0
		// static const ::System::Single LPCFHEAFEEH; // 0x0
		::BFKJMEOOILJ* _view; // 0x2B8
		::UnityEngine::Material* CFOPEODBEDH; // 0x2C0
		::UnityEngine::Material* DOAFNKBLJGH; // 0x2C8
		::UnityEngine::Material* NLAJJNOHGGF; // 0x2D0
		::UnityEngine::UI::Image* DPOEIFJKKJG; // 0x2D8
		::System::Single COEAEHOOOLJ; // 0x2E0
		::System::Single GDLINKKEGHO; // 0x2E4
		::UnityEngine::Vector2 CJFHAPPPDML; // 0x2E8
		::System::Single DEELKCENEGG; // 0x2F0
		::System::Byte _padding0[0x4];
		::DG::Tweening::Tweener* EPGOBKEHGPN; // 0x2F8
		::System::Threading::CancellationTokenSource* KMNCOGDKLIK; // 0x300
		::System::Threading::CancellationTokenSource* KIANEMICAFI; // 0x308

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void OnEnterCharge()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONENTERCHARGE_OFFSET))(this);
		}

		::System::Void OnExitCharge()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONEXITCHARGE_OFFSET))(this);
		}

		::System::Void OnEnterOverload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONENTEROVERLOAD_OFFSET))(this);
		}

		::System::Void OnExitOverload(::System::Boolean exitCharge)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ONEXITOVERLOAD_OFFSET))(this, exitCharge);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void LEBLCKJCAEB(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_LEBLCKJCAEB_OFFSET))(this, JKPKOLGAMFD);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid ALPFIKBKHPE(::System::Int32 BIOCAHKFBAA)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_ALPFIKBKHPE_OFFSET))(this, BIOCAHKFBAA);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid OCEEIKAHCII(::System::Int32 BIOCAHKFBAA)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELHEATPROGRESSWIDGETCONTROLLER_OCEEIKAHCII_OFFSET))(this, BIOCAHKFBAA);
		}
	};
}
