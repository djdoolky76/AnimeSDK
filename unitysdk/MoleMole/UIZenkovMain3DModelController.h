#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDHFNJEKMIM.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIBase3DModelController.h"
#include "unitysdk/OLIJFPDENGI.h"

class ABHJOAHGIGD;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x16DA8720)
#define MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_GMADCFFCPOC_OFFSET UNITYSDK_OFFSET(0x16DA90C0)
#define MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_MBDOFHMCCBI_OFFSET UNITYSDK_OFFSET(0x16DA96E0)
#define MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x16DA8950)
#define MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x16DA89E0)
#define MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x16DA8730)
#define MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x16DA8780)
#define MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_POJAMHGMAJG_OFFSET UNITYSDK_OFFSET(0x16DA9620)
#define MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_PPOFPJJGMEI_OFFSET UNITYSDK_OFFSET(0x16DA8B10)
#define MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x16DA8A90)
#define MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x16DA94F0)
#define MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x16DA9560)
#define MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x16DA95F0)
#define MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x16DA9600)
#define MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x16DA9610)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMain3DModelController_TypeDefinitionIndex = 74575;

	class UIZenkovMain3DModelController : public ::MoleMole::UIBase3DModelController
	{
	public:
		::ABHJOAHGIGD* _view; // 0x360
		::Foundation::Coroutine::CoroutineHandle FCGFLDBIPBI; // 0x368

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void RefreshView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_REFRESHVIEW_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::UnityEngine::Transform* POJAMHGMAJG(::System::String* GJAIDBBKNBF)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_POJAMHGMAJG_OFFSET))(this, GJAIDBBKNBF);
		}

		::System::Void PPOFPJJGMEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_PPOFPJJGMEI_OFFSET))(this);
		}

		::System::Void MBDOFHMCCBI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_MBDOFHMCCBI_OFFSET))(this);
		}

		::System::Void GMADCFFCPOC(::BDHFNJEKMIM EJDMKOIJAIC)
		{
			return ((::System::Void(*)(::PVOID, ::BDHFNJEKMIM))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMAIN3DMODELCONTROLLER_GMADCFFCPOC_OFFSET))(this, EJDMKOIJAIC);
		}
	};
}
