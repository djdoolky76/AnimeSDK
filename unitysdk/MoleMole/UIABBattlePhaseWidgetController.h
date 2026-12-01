#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class ACDOAMLEONG;
class BIDKJGMFNJE;
class DNJCFNAGOND;
class FBHGBBPGIDE;
class FGEEBGKAHFD;
class IPCJCODBDHM;
namespace MoleMole { class UIABInLevelCountDownWidgetController; }
namespace MoleMole { class UIAutoBattleMonsterHudWidgetController; }
namespace MoleMole { class UIAutoBattleMonsterHudWidgetController_Context; }
namespace MoleMole { class UIBangBooAutoBattleInLevelPageController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIInLevelDamageTextContainerChildWindowController; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ABIIPHIDAPM_OFFSET UNITYSDK_OFFSET(0x1B14AF50)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_APKIFFJONDD_OFFSET UNITYSDK_OFFSET(0x1B14AC50)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_BHIODGLPEEA_OFFSET UNITYSDK_OFFSET(0x1B14B270)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_BIAGIONMPFI_OFFSET UNITYSDK_OFFSET(0x1B147280)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_BINDVIEW_OFFSET UNITYSDK_OFFSET(0x1B147C90)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_CDBLLIDADIC_OFFSET UNITYSDK_OFFSET(0x1B147460)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_CFFNEGDKNPE_OFFSET UNITYSDK_OFFSET(0x1B14AAA0)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_CMIMBFODOHL_OFFSET UNITYSDK_OFFSET(0x1B14A460)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_FHIPPBIEJMO_OFFSET UNITYSDK_OFFSET(0x1B147640)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_GETDMGTXTROOT_OFFSET UNITYSDK_OFFSET(0x1B147870)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_IDPAEFEMMKJ_OFFSET UNITYSDK_OFFSET(0x1B14B900)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ILOCBBNMHEK_OFFSET UNITYSDK_OFFSET(0x1B146AD0)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ISSTARTTIPSPLAYING_OFFSET UNITYSDK_OFFSET(0x1B147F90)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1B147330)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_MIKDOBHEIHF_OFFSET UNITYSDK_OFFSET(0x1B149840)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_NCPEKEBMHLJ_OFFSET UNITYSDK_OFFSET(0x1B14B470)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_NHBPLJEOODI_OFFSET UNITYSDK_OFFSET(0x1B14B350)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_NIABMPHPOCL_OFFSET UNITYSDK_OFFSET(0x1B14B2C0)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ONCAMPCHANGE_OFFSET UNITYSDK_OFFSET(0x1B149280)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B146FF0)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B147080)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B146860)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B146EC0)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_SETPLAYERNAMEANDICON_OFFSET UNITYSDK_OFFSET(0x1B148040)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_TOGGLEHUDDRAG_OFFSET UNITYSDK_OFFSET(0x1B147B70)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_TOGGLEHUDFOCUS_OFFSET UNITYSDK_OFFSET(0x1B1478D0)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B14A1E0)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B149F90)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B14A220)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B14A2B0)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B14A340)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B14A3D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIABBattlePhaseWidgetController_TypeDefinitionIndex = 86318;

	class UIABBattlePhaseWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		static ::System::Int32* StaticGet_GPKALCNCNCE()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIABBattlePhaseWidgetController_TypeDefinitionIndex)->GetStaticField(0x116D0);
		}
		::DNJCFNAGOND* _view; // 0x2B8
		::ACDOAMLEONG* CLFCIFEKCGA; // 0x2C0
		::IPCJCODBDHM* FMFGAAAMCBN; // 0x2C8
		::MoleMole::UIInLevelDamageTextContainerChildWindowController* FLFKMFMMGMI; // 0x2D0
		::MoleMole::UIABInLevelCountDownWidgetController* LGAAEGNMAOM; // 0x2D8
		::MoleMole::UIBangBooAutoBattleInLevelPageController* NOKJFDCINCB; // 0x2E0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::UIAutoBattleMonsterHudWidgetController*>* CJCFLNFBOKK; // 0x2E8
		::System::Collections::Generic::List_1<::MoleMole::UIAutoBattleMonsterHudWidgetController*>* KFJBIBPHMMO; // 0x2F0
		::System::Collections::Generic::Queue_1<::System::Object*>* KHFMDPMFINI; // 0x2F8
		::UnityEngine::Material* ONBHIBKPMJF; // 0x300
		::UnityEngine::Material* MEFPOEEMFIA; // 0x308
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* DPMEGKPAMFG; // 0x310

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_LATEUPDATE_OFFSET))(this);
		}

		::UnityEngine::Transform* GetDmgTxtRoot()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_GETDMGTXTROOT_OFFSET))(this);
		}

		::System::Void ToggleHUDFocus(::System::UInt32 entityId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_TOGGLEHUDFOCUS_OFFSET))(this, entityId);
		}

		::System::Void ToggleHUDDrag(::System::UInt32 entityId, ::System::Boolean isDrag)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_TOGGLEHUDDRAG_OFFSET))(this, entityId, isDrag);
		}

		::System::Void BindView(::MoleMole::UIInLevelDamageTextContainerChildWindowController* dmgCtrl, ::ACDOAMLEONG* viewModel)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelDamageTextContainerChildWindowController*, ::ACDOAMLEONG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_BINDVIEW_OFFSET))(this, dmgCtrl, viewModel);
		}

		::System::Boolean IsStartTipsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ISSTARTTIPSPLAYING_OFFSET))(this);
		}

		static ::System::Void SetPlayerNameAndIcon(::BIDKJGMFNJE* playerData, ::UnityEngine::UI::Extension::UILocalizationText* name, ::FBHGBBPGIDE* icon, ::FBHGBBPGIDE* deathIcon, ::UnityEngine::UI::Extension::UILocalizationText* hpNum, ::FBHGBBPGIDE* HP, ::UnityEngine::UI::Extension::UILocalizationText* lvlText, ::System::Boolean isFoe, ::UnityEngine::UI::Extension::UILocalizationText* foeHPSub, ::System::Int32 expectedDmg)
		{
			return ((::System::Void(*)(::BIDKJGMFNJE*, ::UnityEngine::UI::Extension::UILocalizationText*, ::FBHGBBPGIDE*, ::FBHGBBPGIDE*, ::UnityEngine::UI::Extension::UILocalizationText*, ::FBHGBBPGIDE*, ::UnityEngine::UI::Extension::UILocalizationText*, ::System::Boolean, ::UnityEngine::UI::Extension::UILocalizationText*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_SETPLAYERNAMEANDICON_OFFSET))(playerData, name, icon, deathIcon, hpNum, HP, lvlText, isFoe, foeHPSub, expectedDmg);
		}

		::System::Void OnCampChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ONCAMPCHANGE_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void CMIMBFODOHL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_CMIMBFODOHL_OFFSET))(this);
		}

		::System::Void CFFNEGDKNPE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_CFFNEGDKNPE_OFFSET))(this);
		}

		::System::Void APKIFFJONDD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_APKIFFJONDD_OFFSET))(this);
		}

		::System::Void ILOCBBNMHEK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ILOCBBNMHEK_OFFSET))(this);
		}

		::System::Void ABIIPHIDAPM(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_ABIIPHIDAPM_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void FHIPPBIEJMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_FHIPPBIEJMO_OFFSET))(this);
		}

		::System::Void BIAGIONMPFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_BIAGIONMPFI_OFFSET))(this);
		}

		::System::Void BHIODGLPEEA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_BHIODGLPEEA_OFFSET))(this);
		}

		::System::Void NIABMPHPOCL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_NIABMPHPOCL_OFFSET))(this);
		}

		::System::Void NHBPLJEOODI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_NHBPLJEOODI_OFFSET))(this);
		}

		::System::Void MIKDOBHEIHF(::FGEEBGKAHFD* LGNENPFECPD, ::System::Int32 AHIMGFFIFBF)
		{
			return ((::System::Void(*)(::PVOID, ::FGEEBGKAHFD*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_MIKDOBHEIHF_OFFSET))(this, LGNENPFECPD, AHIMGFFIFBF);
		}

		::System::Void NCPEKEBMHLJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_NCPEKEBMHLJ_OFFSET))(this);
		}

		::System::Void CDBLLIDADIC(::MoleMole::UIAutoBattleMonsterHudWidgetController_Context* JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIAutoBattleMonsterHudWidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_CDBLLIDADIC_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void IDPAEFEMMKJ(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER_IDPAEFEMMKJ_OFFSET))(this, JKPKOLGAMFD);
		}
	};
}
