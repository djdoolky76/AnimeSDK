#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFLJALKJCAH.h"
#include "unitysdk/GOINFCFLKBE.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/PBGMJLKMNAL.h"

class DBLHOOBBEON;
class HPEIDIEGAEH;
class OMAEGAOCBAK;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralToggleWidgetControllerWithModel; }
namespace System { class Object; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_BBDPPOCGBIN_OFFSET UNITYSDK_OFFSET(0x1B9EF640)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_BEFGONLPMIK_OFFSET UNITYSDK_OFFSET(0x1B9EDBF0)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_BFAEBKJHGGG_1_OFFSET UNITYSDK_OFFSET(0x1B9EEFB0)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_BFAEBKJHGGG_OFFSET UNITYSDK_OFFSET(0x1B9EF3D0)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_FILBACADAFJ_OFFSET UNITYSDK_OFFSET(0x1B9EF1C0)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_GET_HOTSWITCHROOTLAYERSTATE_OFFSET UNITYSDK_OFFSET(0x1B9ED250)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1B9ED240)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_GOGOPKBNAFE_OFFSET UNITYSDK_OFFSET(0x1B9EF530)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x1B9EEA70)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_OKGBOGPDPCP_OFFSET UNITYSDK_OFFSET(0x1B9EDF00)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B9EE690)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_ONGAMEPADMODULESELECTINDEX_OFFSET UNITYSDK_OFFSET(0x1B9EE340)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B9EE720)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B9ED260)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B9ED760)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_PIPIGCJLPPG_OFFSET UNITYSDK_OFFSET(0x1B9EF480)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B9EE790)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B9EE880)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER___BASE_ONGAMEPADMODULESELECTINDEX_OFFSET UNITYSDK_OFFSET(0x1B9EE910)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B9EE9C0)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B9EE9D0)
#define MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B9EE9E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAbyssLineupPopWindowController_TypeDefinitionIndex = 75418;

	class UIAbyssLineupPopWindowController : public ::MoleMole::UIWindowController
	{
	public:
		// static const ::System::String* PotentialBtnKey; // 0x0
		// static const ::System::String* UpgradeBtnKey; // 0x0
		// static const ::System::String* PotentialBtnIconPath; // 0x0
		// static const ::System::String* UpgradeBtnIconPath; // 0x0
		::HPEIDIEGAEH* _view; // 0x318
		::System::Collections::Generic::List_1<::System::Object*>* ANIGMAEEKNG; // 0x320
		::System::Collections::Generic::List_1<::DBLHOOBBEON*>* ENCOAFGPEMH; // 0x328
		::System::Collections::Generic::List_1<::System::Int32>* BABELNHGAGF; // 0x330
		::System::Collections::Generic::List_1<::OMAEGAOCBAK*>* LBMJGLANCDM; // 0x338
		::System::Collections::Generic::List_1<::GFLJALKJCAH>* HFJLAMHAOGD; // 0x340
		::System::Int32 GPHNMKPGJLP; // 0x348
		::System::Byte _padding0[0x4];
		::MoleMole::UIGeneralToggleWidgetControllerWithModel* GCCOBHKFKCK; // 0x350
		::OMAEGAOCBAK* CurDisPlayAvatarItem; // 0x358

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::PBGMJLKMNAL get_HotSwitchRootLayerState()
		{
			return ((::PBGMJLKMNAL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_GET_HOTSWITCHROOTLAYERSTATE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnGamepadModuleSelectIndex(::MoleMole::MonoGamepadModule* gamepadModule, ::System::Int32 index, ::UnityEngine::Transform* trans, ::GOINFCFLKBE result)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32, ::UnityEngine::Transform*, ::GOINFCFLKBE))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_ONGAMEPADMODULESELECTINDEX_OFFSET))(this, gamepadModule, index, trans, result);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnGamepadModuleSelectIndex(::MoleMole::MonoGamepadModule* P0, ::System::Int32 P1, ::UnityEngine::Transform* P2, ::GOINFCFLKBE P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32, ::UnityEngine::Transform*, ::GOINFCFLKBE))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER___BASE_ONGAMEPADMODULESELECTINDEX_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void KIEMPAOPOEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_KIEMPAOPOEL_OFFSET))(this);
		}

		::MoleMole::ScrollViewItemWidgetController* BFAEBKJHGGG(::System::Func_1<::MoleMole::UIControlReference*>* HICIJLFGCNL)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_BFAEBKJHGGG_OFFSET))(this, HICIJLFGCNL);
		}

		::System::Void OKGBOGPDPCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_OKGBOGPDPCP_OFFSET))(this);
		}

		::System::Void BEFGONLPMIK(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_BEFGONLPMIK_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void BFAEBKJHGGG_1(::System::Collections::Generic::List_1<::System::Int32>* KGOBHOKLMLG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_BFAEBKJHGGG_1_OFFSET))(this, KGOBHOKLMLG);
		}

		::System::Void FILBACADAFJ(::System::Collections::Generic::List_1<::System::Int32>* KGOBHOKLMLG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_FILBACADAFJ_OFFSET))(this, KGOBHOKLMLG);
		}

		::MoleMole::ScrollViewItemWidgetController* PIPIGCJLPPG(::System::Func_1<::MoleMole::UIControlReference*>* HICIJLFGCNL)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_PIPIGCJLPPG_OFFSET))(this, HICIJLFGCNL);
		}

		::System::Void GOGOPKBNAFE(::MoleMole::ScrollViewItemWidgetController* CCPFNEJPEPE)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ScrollViewItemWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_GOGOPKBNAFE_OFFSET))(this, CCPFNEJPEPE);
		}

		::System::Void BBDPPOCGBIN(::System::Boolean HEEMNAJBPAJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSLINEUPPOPWINDOWCONTROLLER_BBDPPOCGBIN_OFFSET))(this, HEEMNAJBPAJ);
		}
	};
}
