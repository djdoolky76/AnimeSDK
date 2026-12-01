#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/IJKGIPJJLLD.h"

class AFGDBOGFOOB;
class AJFDCNPFFOG;
class IPCJCODBDHM;
class MALHGKHGOPG;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIInLevelDamageTextContainerChildWindowController; }
namespace MoleMole { class UIRABHudContext; }
namespace MoleMole { class UIRABHudWidgetController; }
namespace MoleMole { class UIRABInLevelPageController; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Animation; }

#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_ABIIPHIDAPM_OFFSET UNITYSDK_OFFSET(0x1A1A6480)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_BINDVIEW_OFFSET UNITYSDK_OFFSET(0x1A1A4790)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_CDBLLIDADIC_OFFSET UNITYSDK_OFFSET(0x1A1A5A90)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_CFFNEGDKNPE_OFFSET UNITYSDK_OFFSET(0x1A1A63D0)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_FHIPPBIEJMO_OFFSET UNITYSDK_OFFSET(0x1A1A5D20)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_HIDEHUDELEMENTADVANTAGE_OFFSET UNITYSDK_OFFSET(0x1A1A5600)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_IDPAEFEMMKJ_OFFSET UNITYSDK_OFFSET(0x1A1A6A20)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1A1A57E0)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_LGHDJLGFDCN_OFFSET UNITYSDK_OFFSET(0x1A1A5940)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_NCPEKEBMHLJ_OFFSET UNITYSDK_OFFSET(0x1A1A67A0)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A1A4490)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A1A4520)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A1A3F80)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A1A41F0)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_SHOWHUDELEMENTADVANTAGE_OFFSET UNITYSDK_OFFSET(0x1A1A5450)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_TOGGLEHUDDRAG_OFFSET UNITYSDK_OFFSET(0x1A1A5310)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_TOGGLEHUDFOCUS_OFFSET UNITYSDK_OFFSET(0x1A1A5110)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A1A6150)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1A5F90)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A1A6190)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A1A6220)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A1A62B0)
#define MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A1A6340)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABInLevelBattleWidgetController_TypeDefinitionIndex = 78836;

	class UIRABInLevelBattleWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		static ::System::Int32* StaticGet_GPKALCNCNCE()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRABInLevelBattleWidgetController_TypeDefinitionIndex)->GetStaticField(0x13020);
		}
		::AJFDCNPFFOG* _view; // 0x2B8
		::MoleMole::UIRABInLevelPageController* NOKJFDCINCB; // 0x2C0
		::UnityEngine::Animation* EEDICMCFAJH; // 0x2C8
		::IPCJCODBDHM* FMFGAAAMCBN; // 0x2D0
		::MALHGKHGOPG* CLFCIFEKCGA; // 0x2D8
		::MoleMole::UIInLevelDamageTextContainerChildWindowController* FLFKMFMMGMI; // 0x2E0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::UIRABHudWidgetController*>* CJCFLNFBOKK; // 0x2E8
		::System::Collections::Generic::List_1<::MoleMole::UIRABHudWidgetController*>* KFJBIBPHMMO; // 0x2F0
		::System::Collections::Generic::Queue_1<::MoleMole::UIRABHudContext*>* KHFMDPMFINI; // 0x2F8
		::System::UInt32 KHMJOCADPJB; // 0x300

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void BindView(::MoleMole::UIInLevelDamageTextContainerChildWindowController* dmgCtrl, ::MALHGKHGOPG* viewModel)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelDamageTextContainerChildWindowController*, ::MALHGKHGOPG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_BINDVIEW_OFFSET))(this, dmgCtrl, viewModel);
		}

		::System::Void ToggleHUDFocus(::System::UInt32 entityId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_TOGGLEHUDFOCUS_OFFSET))(this, entityId);
		}

		::System::Void ToggleHUDDrag(::System::UInt32 entityId, ::System::Boolean isDrag)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_TOGGLEHUDDRAG_OFFSET))(this, entityId, isDrag);
		}

		::System::Void ShowHUDElementAdvantage(::System::Int32 elementId)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_SHOWHUDELEMENTADVANTAGE_OFFSET))(this, elementId);
		}

		::System::Void HideHUDElementAdvantage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_HIDEHUDELEMENTADVANTAGE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void CFFNEGDKNPE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_CFFNEGDKNPE_OFFSET))(this);
		}

		::System::Void ABIIPHIDAPM(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_ABIIPHIDAPM_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void NCPEKEBMHLJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_NCPEKEBMHLJ_OFFSET))(this);
		}

		::System::Void CDBLLIDADIC(::MoleMole::UIRABHudContext* JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIRABHudContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_CDBLLIDADIC_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void IDPAEFEMMKJ(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_IDPAEFEMMKJ_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void FHIPPBIEJMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_FHIPPBIEJMO_OFFSET))(this);
		}

		::MoleMole::UIRABHudContext* LGHDJLGFDCN(::IJKGIPJJLLD DAANHCIIHCO, ::AFGDBOGFOOB* KOHODCIHOCM, ::MoleMole::UIRABHudContext* JFOCNGJBBPF)
		{
			return ((::MoleMole::UIRABHudContext*(*)(::PVOID, ::IJKGIPJJLLD, ::AFGDBOGFOOB*, ::MoleMole::UIRABHudContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELBATTLEWIDGETCONTROLLER_LGHDJLGFDCN_OFFSET))(this, DAANHCIIHCO, KOHODCIHOCM, JFOCNGJBBPF);
		}
	};
}
