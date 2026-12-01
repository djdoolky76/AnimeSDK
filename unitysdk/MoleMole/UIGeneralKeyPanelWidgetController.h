#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKGHOFHOKBL.h"
#include "unitysdk/LGMFMLMPIKN.h"
#include "unitysdk/MoleMole/DurationButtonType.h"
#include "unitysdk/MoleMole/GamepadNavTargetConfig.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/MoleMole/SpecialGamepadInputHintType.h"
#include "unitysdk/MoleMole/UIGeneralKeyPanelWidgetController_BeforeUpdateProfileLevel.h"
#include "unitysdk/MoleMole/UIGeneralKeyPanelWidgetController_HintTextState.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/Share/ENotificationBadgeType.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/GamepadButton.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/MouseButton.h"
#include "unitysdk/UnityEngine/InputSystem/Key.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class NBINMBKLCKG;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace UnityEngine::UI { class LayoutElement; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIButtonBase; }

#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_AAEIODCPAGN_OFFSET UNITYSDK_OFFSET(0x18559100)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_AAIBNODPLFG_OFFSET UNITYSDK_OFFSET(0x1855B720)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_AAIEGGMLFKM_OFFSET UNITYSDK_OFFSET(0x1855AD10)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ACLDJLLDFIO_OFFSET UNITYSDK_OFFSET(0x1855A3B0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_AEFBOPOHPPG_OFFSET UNITYSDK_OFFSET(0x1855B020)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ALOMJNOIIHE_OFFSET UNITYSDK_OFFSET(0x18555B30)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_DAHHMPOJHHD_OFFSET UNITYSDK_OFFSET(0x18557780)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_EBHAFJIMMKB_OFFSET UNITYSDK_OFFSET(0x1855A8C0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_EHICOGILBHP_OFFSET UNITYSDK_OFFSET(0x18558920)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_FGDODNNPNIN_OFFSET UNITYSDK_OFFSET(0x1855AAF0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GABOKCNBHEM_OFFSET UNITYSDK_OFFSET(0x18556AE0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GAFDHIOOPJG_OFFSET UNITYSDK_OFFSET(0x185530B0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GBJFGHKCIHD_OFFSET UNITYSDK_OFFSET(0x185575E0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GBMKHDLDDEN_OFFSET UNITYSDK_OFFSET(0x1855AE50)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GETGENERALKEYPANELVISIBLE_OFFSET UNITYSDK_OFFSET(0x18555A60)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GETINPUTLOGICEVENT_OFFSET UNITYSDK_OFFSET(0x18559530)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GETNOTIFICATIONKEY_OFFSET UNITYSDK_OFFSET(0x18557450)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GET_NEEDCACHE_OFFSET UNITYSDK_OFFSET(0x18553030)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_HKANBCMIINA_OFFSET UNITYSDK_OFFSET(0x18556600)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_HLBMKBCINFL_OFFSET UNITYSDK_OFFSET(0x18557EB0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_IFCAOMKGCAP_OFFSET UNITYSDK_OFFSET(0x1855B7A0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_IILLPDKLIPN_OFFSET UNITYSDK_OFFSET(0x18556DA0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_IKCBLJPEAIA_OFFSET UNITYSDK_OFFSET(0x1855A4F0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_JCEDKKDKGHB_OFFSET UNITYSDK_OFFSET(0x185534C0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_JFOGDFOFPEE_OFFSET UNITYSDK_OFFSET(0x18554600)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_JKNAMLAMFIO_OFFSET UNITYSDK_OFFSET(0x18558F60)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_KEHDJDIALPF_OFFSET UNITYSDK_OFFSET(0x1855A470)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_LFECHCEJDCC_OFFSET UNITYSDK_OFFSET(0x1855B640)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_LNNNMDAKCOE_OFFSET UNITYSDK_OFFSET(0x18558AE0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_MBDEOIAEEJJ_OFFSET UNITYSDK_OFFSET(0x18555600)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_MCKLLAEOIKC_OFFSET UNITYSDK_OFFSET(0x1855B5D0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_MECOHEOOOCB_OFFSET UNITYSDK_OFFSET(0x18557920)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_NDKDDFMENNN_OFFSET UNITYSDK_OFFSET(0x18559B60)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_NIBALGIDJJC_OFFSET UNITYSDK_OFFSET(0x1855B7B0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_NMMMOOCBNKN_OFFSET UNITYSDK_OFFSET(0x1855AE90)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_NPADHOIGDLG_OFFSET UNITYSDK_OFFSET(0x1855AF60)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_OBFHCNEAFDI_OFFSET UNITYSDK_OFFSET(0x18557A40)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_OCJGOHPLNNL_OFFSET UNITYSDK_OFFSET(0x18559060)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_OGKPHJAONCB_OFFSET UNITYSDK_OFFSET(0x1855B650)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_OHOJMOFGPHA_OFFSET UNITYSDK_OFFSET(0x18555D70)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_OKNCEHDOONF_OFFSET UNITYSDK_OFFSET(0x1855B630)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x18554930)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18553E00)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONDHAJIEOKH_OFFSET UNITYSDK_OFFSET(0x1855A740)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x18555860)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x18555200)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONGAMEPADMODULEFOCUS_OFFSET UNITYSDK_OFFSET(0x185592A0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONHIDE_OFFSET UNITYSDK_OFFSET(0x18553C70)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x18555A10)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONLAYOUTPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x18554B40)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x18553C00)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x18553CD0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x185549C0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x18553040)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18553140)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONUIREUSE_OFFSET UNITYSDK_OFFSET(0x18554040)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x185559B0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_PHIPMJKHFMF_OFFSET UNITYSDK_OFFSET(0x1855B170)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_PMKADLKKHMO_OFFSET UNITYSDK_OFFSET(0x18555380)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x18554B90)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_RESETLOGICEVENT_OFFSET UNITYSDK_OFFSET(0x18556440)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_RESETTEXTKEY_OFFSET UNITYSDK_OFFSET(0x185587B0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETATTACHEDLAYOUTELEMENT_OFFSET UNITYSDK_OFFSET(0x185562A0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETFORCEHINTDISABLE_OFFSET UNITYSDK_OFFSET(0x18558860)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETHANDLEINPUT_1_OFFSET UNITYSDK_OFFSET(0x185588D0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETHANDLEINPUT_OFFSET UNITYSDK_OFFSET(0x185567B0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETINPUTKEYHINTSTATE_OFFSET UNITYSDK_OFFSET(0x185594D0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETINPUTLOGICEVENT_OFFSET UNITYSDK_OFFSET(0x18556530)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETLOCKSCINCN_OFFSET UNITYSDK_OFFSET(0x18558680)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETLOGICBUTTONINPUT_OFFSET UNITYSDK_OFFSET(0x185585C0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETNOTIFICATIONKEYSTATE_OFFSET UNITYSDK_OFFSET(0x18559470)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETPARENTLAYOUTELEMENT_OFFSET UNITYSDK_OFFSET(0x18555BD0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_TRYHANDLEKEYINPUT_OFFSET UNITYSDK_OFFSET(0x185574A0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x18559600)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18559580)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x185596C0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x18559750)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONLAYOUTPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x185597E0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x18559870)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x18559910)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18559920)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x185599B0)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18559A40)
#define MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONUIREUSE_OFFSET UNITYSDK_OFFSET(0x18559AD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralKeyPanelWidgetController_TypeDefinitionIndex = 70329;

	class UIGeneralKeyPanelWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_DEIEANGKBFF()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIGeneralKeyPanelWidgetController_TypeDefinitionIndex)->GetStaticField(0xBD50);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_BELHNMIFHJI()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIGeneralKeyPanelWidgetController_TypeDefinitionIndex)->GetStaticField(0xBD58);
		}
		static ::MoleMole::UIGeneralKeyPanelWidgetController_BeforeUpdateProfileLevel* StaticGet_beforeUpdateProfileLevel()
		{
			return (::MoleMole::UIGeneralKeyPanelWidgetController_BeforeUpdateProfileLevel*)Il2CppClass::FromTypeDefinitionIndex(UIGeneralKeyPanelWidgetController_TypeDefinitionIndex)->GetStaticField(0xBD60);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_DMAKBDLBMDP()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIGeneralKeyPanelWidgetController_TypeDefinitionIndex)->GetStaticField(0xBD68);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_GMHNENLPBLP()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIGeneralKeyPanelWidgetController_TypeDefinitionIndex)->GetStaticField(0xBD70);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_BIMHPPMKFNP()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIGeneralKeyPanelWidgetController_TypeDefinitionIndex)->GetStaticField(0xBD78);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_GCIJNPHJCIF()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(UIGeneralKeyPanelWidgetController_TypeDefinitionIndex)->GetStaticField(0xBD80);
		}
		::NBINMBKLCKG* _view; // 0x2B8
		::System::Single PGODHDJAHFI; // 0x2C0
		::MoleMole::SpecialGamepadInputHintType FNAIGEIMOKC; // 0x2C4
		::System::Boolean AHFJGFDMECL; // 0x2C8
		::System::Byte _padding0[0x3];
		::MoleMole::InputLogicEventType BJHLOAAOMGH; // 0x2CC
		::MoleMole::LogicButtonInputType BACJLGNELBD; // 0x2D0
		::LGMFMLMPIKN IPDKLCMLDED; // 0x2D4
		::System::Boolean HGFOOCHJIAG; // 0x2D8
		::System::Byte _padding1[0x7];
		::System::String* NOCEDKDBBPE; // 0x2E0
		::System::Boolean NMLGFHIPKMJ; // 0x2E8
		::System::Byte _padding2[0x3];
		::System::UInt32 GCEOAHKGICO; // 0x2EC
		::System::UInt32 DGDGCHPCELG; // 0x2F0
		::System::Byte _padding3[0x4];
		::UnityEngine::UI::Extension::UIButtonBase* OALEDBECEJK; // 0x2F8
		::System::Boolean FGBNCHIEMAM; // 0x300
		::System::Byte _padding4[0x7];
		::UnityEngine::UI::Text* OJMLGGKHFBG; // 0x308
		::System::String* DFJCOFNEHKO; // 0x310
		::System::Boolean JCGECJLKFFK; // 0x318
		::System::Boolean IFJHEFKPFHG; // 0x319
		::System::Boolean KCHIBFKBAEL; // 0x31A
		::System::Byte _padding5[0x5];
		::UnityEngine::UI::LayoutElement* GBBOPIJIHJC; // 0x320
		::System::Boolean AKCPBGJOHBP; // 0x328
		::System::Byte _padding6[0x7];
		::UnityEngine::UI::LayoutElement* FBCNMOHHOIF; // 0x330
		::System::Boolean MHMGGOBLJKM; // 0x338
		::System::Boolean PIMFMIMEIGP; // 0x339
		::System::Boolean GOKNJOCDCAO; // 0x33A
		::System::Boolean AFBPFKJMIMB; // 0x33B
		::System::Boolean DKFEMFLDKMD; // 0x33C
		::System::Byte _padding7[0x3];
		::MoleMole::DurationButtonType FAHONGGOCGB; // 0x340
		::MoleMole::LogicButtonInputType LLNFGGPBGNC; // 0x344
		::System::Single MLNBNONGIHO; // 0x348
		::System::Boolean DJKOAMEDJCJ; // 0x34C
		::System::Boolean MCLJEAKBBBI; // 0x34D
		::System::Boolean BDEMECIHFGN; // 0x34E
		::System::Boolean KIAAIAMLJNM; // 0x34F
		::MoleMole::UIGeneralKeyPanelWidgetController_HintTextState FGMFNFPKHJK; // 0x350
		::System::Boolean POJBBOIPEFH; // 0x351
		::System::Boolean IJOLPOBFELO; // 0x352
		::System::Boolean HODMHFOLBPH; // 0x353
		::System::Boolean JDBNMMDIDAM; // 0x354
		::System::Boolean HLECAOPDMBB; // 0x355
		::System::Boolean PIDEKFENOBD; // 0x356
		::System::Boolean DCBEOFAGOCA; // 0x357
		::System::Boolean JMEADCMDJNK; // 0x358
		::System::Boolean KHNMOALIIMP; // 0x359
		::System::Byte _padding8[0x6];
		::MoleMole::GamepadNavTargetConfig ECPOIBELIAK; // 0x360
		::EKGHOFHOKBL HKLFMJLAGFE; // 0x370
		::System::Byte _padding9[0x4];
		::MoleMole::MonoGamepadModule* HHEDDAPKKGE; // 0x378
		::System::Boolean JEFBDBKHLKD; // 0x380
		::System::Byte _padding10[0x3];
		::Share::ENotificationBadgeType PNMPGOABCNE; // 0x384
		::System::Boolean LMMDOECOHLM; // 0x388
		::System::Byte _padding11[0x7];
		::System::String* HOMMHLDFJPM; // 0x390
		::System::Boolean PFLJNDJOOEN; // 0x398
		::System::Boolean FJOGHCABOJH; // 0x399

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Boolean get_NeedCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GET_NEEDCACHE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONHIDE_OFFSET))(this);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnUIReuse()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONUIREUSE_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnLayoutPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONLAYOUTPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONLATEUPDATE_OFFSET))(this);
		}

		::System::Boolean GetGeneralKeyPanelVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GETGENERALKEYPANELVISIBLE_OFFSET))(this);
		}

		::System::Void SetParentLayoutElement(::UnityEngine::UI::LayoutElement* layoutElement)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::LayoutElement*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETPARENTLAYOUTELEMENT_OFFSET))(this, layoutElement);
		}

		::System::Void SetAttachedLayoutElement(::UnityEngine::UI::LayoutElement* layoutElement)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::LayoutElement*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETATTACHEDLAYOUTELEMENT_OFFSET))(this, layoutElement);
		}

		::System::Void ResetLogicEvent(::MoleMole::InputLogicEventType logicEvent)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_RESETLOGICEVENT_OFFSET))(this, logicEvent);
		}

		::System::Void SetInputLogicEvent(::MoleMole::InputLogicEventType logicEvent, ::System::String* textKey, ::LGMFMLMPIKN forceDisplayInputDevice, ::System::Boolean isHideHint, ::MoleMole::SpecialGamepadInputHintType specialGamepadInputHint)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::InputLogicEventType, ::System::String*, ::LGMFMLMPIKN, ::System::Boolean, ::MoleMole::SpecialGamepadInputHintType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETINPUTLOGICEVENT_OFFSET))(this, logicEvent, textKey, forceDisplayInputDevice, isHideHint, specialGamepadInputHint);
		}

		::System::Void SetHandleInput(::System::Boolean handleInput, ::System::UInt32 priorityLevel, ::MoleMole::GamepadNavTargetConfig targetGamepadModuleConfig, ::UnityEngine::UI::Extension::UIButtonBase* bindedButton, ::System::Boolean isRealBinded, ::UnityEngine::UI::Text* bindedText, ::System::Boolean isHandleLongPress, ::EKGHOFHOKBL targetModuleHintCheckType, ::System::Boolean hideHintWhenButtonDisable, ::System::Boolean hideHintWhenTargetModuleCheckFailed, ::Share::ENotificationBadgeType badgeType, ::System::String* notificationKey)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32, ::MoleMole::GamepadNavTargetConfig, ::UnityEngine::UI::Extension::UIButtonBase*, ::System::Boolean, ::UnityEngine::UI::Text*, ::System::Boolean, ::EKGHOFHOKBL, ::System::Boolean, ::System::Boolean, ::Share::ENotificationBadgeType, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETHANDLEINPUT_OFFSET))(this, handleInput, priorityLevel, targetGamepadModuleConfig, bindedButton, isRealBinded, bindedText, isHandleLongPress, targetModuleHintCheckType, hideHintWhenButtonDisable, hideHintWhenTargetModuleCheckFailed, badgeType, notificationKey);
		}

		::System::String* GetNotificationKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GETNOTIFICATIONKEY_OFFSET))(this);
		}

		::System::Boolean TryHandleKeyInput(::MoleMole::InputActionEvent inputAction, ::System::UInt32 curPriority)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_TRYHANDLEKEYINPUT_OFFSET))(this, inputAction, curPriority);
		}

		::System::Void SetLogicButtonInput(::MoleMole::LogicButtonInputType inputType, ::LGMFMLMPIKN forceDisplayInputDevice, ::System::String* textKey, ::MoleMole::SpecialGamepadInputHintType specialGamepadInputHint, ::System::UInt32 priorityLevel)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::LGMFMLMPIKN, ::System::String*, ::MoleMole::SpecialGamepadInputHintType, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETLOGICBUTTONINPUT_OFFSET))(this, inputType, forceDisplayInputDevice, textKey, specialGamepadInputHint, priorityLevel);
		}

		::System::Void SetLockScInCN(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETLOCKSCINCN_OFFSET))(this, value);
		}

		::System::Void ResetTextKey(::System::String* key, ::System::Boolean force)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_RESETTEXTKEY_OFFSET))(this, key, force);
		}

		::System::Void SetForceHintDisable(::System::Boolean forceHintDisable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETFORCEHINTDISABLE_OFFSET))(this, forceHintDisable);
		}

		::System::Void SetHandleInput_1(::System::Boolean handleInput)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETHANDLEINPUT_1_OFFSET))(this, handleInput);
		}

		::System::Void RefreshView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_REFRESHVIEW_OFFSET))(this);
		}

		::System::Void OnGamepadModuleFocus(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONGAMEPADMODULEFOCUS_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void SetNotificationKeyState(::System::Boolean isHint)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETNOTIFICATIONKEYSTATE_OFFSET))(this, isHint);
		}

		::System::Void SetInputKeyHintState(::System::Boolean isHint)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_SETINPUTKEYHINTSTATE_OFFSET))(this, isHint);
		}

		::MoleMole::InputLogicEventType GetInputLogicEvent()
		{
			return ((::MoleMole::InputLogicEventType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GETINPUTLOGICEVENT_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONHIDE_OFFSET))(this);
		}

		::System::Void __base_OnLayoutPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONLAYOUTPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIReuse()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER___BASE_ONUIREUSE_OFFSET))(this);
		}

		::System::Boolean DAHHMPOJHHD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_DAHHMPOJHHD_OFFSET))(this);
		}

		::System::Void NDKDDFMENNN(::System::String* KALKLEJDIHC, ::System::String* JOOMHJPGKOD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_NDKDDFMENNN_OFFSET))(this, KALKLEJDIHC, JOOMHJPGKOD);
		}

		::System::Boolean OBFHCNEAFDI(::MoleMole::InputActionEvent APKNHGCKHGJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_OBFHCNEAFDI_OFFSET))(this, APKNHGCKHGJ);
		}

		::System::Void KEHDJDIALPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_KEHDJDIALPF_OFFSET))(this);
		}

		::System::Void GAFDHIOOPJG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GAFDHIOOPJG_OFFSET))(this);
		}

		::System::Void AAEIODCPAGN(::UnityEngine::InputSystem::LowLevel::GamepadButton NLLPKEJOHML)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::GamepadButton))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_AAEIODCPAGN_OFFSET))(this, NLLPKEJOHML);
		}

		::System::Void IKCBLJPEAIA(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_IKCBLJPEAIA_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void ONDHAJIEOKH(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ONDHAJIEOKH_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void FGDODNNPNIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_FGDODNNPNIN_OFFSET))(this);
		}

		::System::Boolean AAIEGGMLFKM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_AAIEGGMLFKM_OFFSET))(this);
		}

		::System::Void IILLPDKLIPN(::System::Boolean PLLKPHJAIAN, ::System::Boolean PMIEFDPDDAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_IILLPDKLIPN_OFFSET))(this, PLLKPHJAIAN, PMIEFDPDDAE);
		}

		::System::Void LNNNMDAKCOE(::MoleMole::InputActionEvent APKNHGCKHGJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_LNNNMDAKCOE_OFFSET))(this, APKNHGCKHGJ);
		}

		::System::Void JFOGDFOFPEE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_JFOGDFOFPEE_OFFSET))(this);
		}

		::System::Void NPADHOIGDLG(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_NPADHOIGDLG_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void MCKLLAEOIKC(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_MCKLLAEOIKC_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void OKNCEHDOONF(::System::EventArgs* OOFOCBNMLHG)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_OKNCEHDOONF_OFFSET))(this, OOFOCBNMLHG);
		}

		::System::Boolean MECOHEOOOCB(::MoleMole::InputActionEvent APKNHGCKHGJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_MECOHEOOOCB_OFFSET))(this, APKNHGCKHGJ);
		}

		::System::Void LFECHCEJDCC(::System::EventArgs* OOFOCBNMLHG)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_LFECHCEJDCC_OFFSET))(this, OOFOCBNMLHG);
		}

		::System::Void HKANBCMIINA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_HKANBCMIINA_OFFSET))(this);
		}

		::System::Void OGKPHJAONCB(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_OGKPHJAONCB_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void AEFBOPOHPPG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_AEFBOPOHPPG_OFFSET))(this);
		}

		::System::Void JCEDKKDKGHB(::System::Boolean BNAGHDFANCH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_JCEDKKDKGHB_OFFSET))(this, BNAGHDFANCH);
		}

		::System::Boolean GBJFGHKCIHD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GBJFGHKCIHD_OFFSET))(this);
		}

		::System::Void OHOJMOFGPHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_OHOJMOFGPHA_OFFSET))(this);
		}

		::System::Void IFCAOMKGCAP(::System::EventArgs* OOFOCBNMLHG)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_IFCAOMKGCAP_OFFSET))(this, OOFOCBNMLHG);
		}

		::System::Void GABOKCNBHEM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GABOKCNBHEM_OFFSET))(this);
		}

		::System::Void OCJGOHPLNNL(::UnityEngine::InputSystem::Key NLLPKEJOHML)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Key))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_OCJGOHPLNNL_OFFSET))(this, NLLPKEJOHML);
		}

		::System::Void MBDEOIAEEJJ(::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_MBDEOIAEEJJ_OFFSET))(this, PLLKPHJAIAN);
		}

		::System::Void NMMMOOCBNKN(::MoleMole::UIGeneralKeyPanelWidgetController_HintTextState BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralKeyPanelWidgetController_HintTextState))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_NMMMOOCBNKN_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Boolean ALOMJNOIIHE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ALOMJNOIIHE_OFFSET))(this);
		}

		::System::Void EBHAFJIMMKB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_EBHAFJIMMKB_OFFSET))(this);
		}

		::System::Void AAIBNODPLFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_AAIBNODPLFG_OFFSET))(this);
		}

		::System::Void ACLDJLLDFIO(::System::Single DFIICEFONJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_ACLDJLLDFIO_OFFSET))(this, DFIICEFONJO);
		}

		::System::Void EHICOGILBHP(::MoleMole::SpecialGamepadInputHintType GMDNIFPGJIO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::SpecialGamepadInputHintType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_EHICOGILBHP_OFFSET))(this, GMDNIFPGJIO);
		}

		static ::MoleMole::UIGeneralKeyPanelWidgetController_HintTextState GBMKHDLDDEN(::System::Boolean CAFKGCPJACH)
		{
			return ((::MoleMole::UIGeneralKeyPanelWidgetController_HintTextState(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_GBMKHDLDDEN_OFFSET))(CAFKGCPJACH);
		}

		::System::Void NIBALGIDJJC(::System::Int32 CCPFNEJPEPE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_NIBALGIDJJC_OFFSET))(this, CCPFNEJPEPE);
		}

		::System::Void PHIPMJKHFMF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_PHIPMJKHFMF_OFFSET))(this);
		}

		::System::Void PMKADLKKHMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_PMKADLKKHMO_OFFSET))(this);
		}

		::System::Boolean HLBMKBCINFL(::MoleMole::InputActionEvent APKNHGCKHGJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_HLBMKBCINFL_OFFSET))(this, APKNHGCKHGJ);
		}

		::System::Void JKNAMLAMFIO(::UnityEngine::InputSystem::LowLevel::MouseButton NLLPKEJOHML)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::MouseButton))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALKEYPANELWIDGETCONTROLLER_JKNAMLAMFIO_OFFSET))(this, NLLPKEJOHML);
		}
	};
}
