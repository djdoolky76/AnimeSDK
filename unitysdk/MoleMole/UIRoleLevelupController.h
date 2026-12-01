#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOINFCFLKBE.h"
#include "unitysdk/MoleMole/ButtonPressType.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class ACMCJIDJLEA;
class AIAKCKFBCPJ;
class IGDHCHHCBJK;
class JFPLNBDEDBL;
class LLCDNGJDBDO;
class LPLFNBEPNCJ;
class NCDBOLPGMJP;
class OMAEGAOCBAK;
class PABCGPINELA;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIItemIconBtnWidgetController; }
namespace MoleMole { class UIRoleDevelopPopWindowController; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIROLELEVELUPCONTROLLER_ALGFBEPKEJJ_OFFSET UNITYSDK_OFFSET(0x18AD6CF0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_CLEARMATERIAL_OFFSET UNITYSDK_OFFSET(0x18AD1AF0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_CLKDLFKNDIL_OFFSET UNITYSDK_OFFSET(0x18AD4930)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_DHDPKPFHIAO_OFFSET UNITYSDK_OFFSET(0x18AD17E0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_EFGMJEHEIAM_OFFSET UNITYSDK_OFFSET(0x18AD2130)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_EMNGBMECEGM_OFFSET UNITYSDK_OFFSET(0x18AD1520)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_ENIBFAACEFE_OFFSET UNITYSDK_OFFSET(0x18AD4BB0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_FIBNDOIGMJF_OFFSET UNITYSDK_OFFSET(0x18AD4A50)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_FIHDGILDDDH_OFFSET UNITYSDK_OFFSET(0x18AD5610)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_GGKMGAAEIAM_OFFSET UNITYSDK_OFFSET(0x18AD4180)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_ICLPLOFFAIH_OFFSET UNITYSDK_OFFSET(0x18AD40C0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_IFPPOFBCCHB_OFFSET UNITYSDK_OFFSET(0x18AD03E0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_IJKFBPANGIH_OFFSET UNITYSDK_OFFSET(0x18AD61D0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_KGEDCNMNMPP_OFFSET UNITYSDK_OFFSET(0x18AD6BB0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x18AD0BC0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_LEHIEKPOMIC_OFFSET UNITYSDK_OFFSET(0x18AD3770)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_LGCIIMPIDHJ_OFFSET UNITYSDK_OFFSET(0x18AD2400)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_MCHOGBJHBBJ_OFFSET UNITYSDK_OFFSET(0x18AD58A0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_MLGGIACODGB_OFFSET UNITYSDK_OFFSET(0x18AD5550)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_MPGIMLPECDP_OFFSET UNITYSDK_OFFSET(0x18AD60E0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_NCMBGAGLGBH_OFFSET UNITYSDK_OFFSET(0x18AD4D90)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_NPADHOIGDLG_OFFSET UNITYSDK_OFFSET(0x18AD4BD0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_ONCLICKBTN1_OFFSET UNITYSDK_OFFSET(0x18AD1020)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_ONCLICKBTN2_OFFSET UNITYSDK_OFFSET(0x18AD1690)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_ONGAMEPADMODULESELECTINDEX_OFFSET UNITYSDK_OFFSET(0x18AD22E0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x18AD2870)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x18AD0910)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18AD1D20)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18AD0E30)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_PIIOCAKLKLI_OFFSET UNITYSDK_OFFSET(0x18AD7800)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_PLMPEDKNNEK_OFFSET UNITYSDK_OFFSET(0x18AD3340)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER_SETPARENTVIEW_OFFSET UNITYSDK_OFFSET(0x18AD0110)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18AD3BA0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER___BASE_ONGAMEPADMODULESELECTINDEX_OFFSET UNITYSDK_OFFSET(0x18AD3E20)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER___BASE_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x18AD3ED0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x18AD3F00)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18AD3FA0)
#define MOLEMOLE_UIROLELEVELUPCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18AD4030)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleLevelupController_TypeDefinitionIndex = 59111;

	class UIRoleLevelupController : public ::MoleMole::UIWidgetController
	{
	public:
		::PABCGPINELA* _view; // 0x2B8
		::OMAEGAOCBAK* CAPKHEMJFDF; // 0x2C0
		::JFPLNBDEDBL* LLPMGCJBOIP; // 0x2C8
		::System::Collections::Generic::List_1<::MoleMole::UIItemIconBtnWidgetController*>* DCJJCCIGLHP; // 0x2D0
		::IGDHCHHCBJK* PLJPIFLOMJF; // 0x2D8
		::AIAKCKFBCPJ* CGDOHPLHBGN; // 0x2E0
		::ACMCJIDJLEA* DFNCJDJKJCO; // 0x2E8
		::MoleMole::UIRoleDevelopPopWindowController* CLJLJCDDMHK; // 0x2F0
		::System::Collections::Generic::List_1<::LPLFNBEPNCJ*>* AJIBOJHPBLA; // 0x2F8
		::System::Boolean GDAGFPNFAFP; // 0x300
		::System::Byte _padding0[0x7];
		::UnityEngine::Material* JNCDIEGDFMM; // 0x308
		::MoleMole::MonoGamepadCustomList* BJDPNKENNBI; // 0x310
		::System::Int32 HIGDHADHPAL; // 0x318
		::System::Int32 PBFAJPEOKAI; // 0x31C
		::System::Boolean JMJNDGAFJCB; // 0x320
		::System::Boolean LMEFGEJEMFD; // 0x321
		::System::Byte _padding1[0x2];
		::System::Int32 NJHDPHOKIND; // 0x324
		::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* MKDBBMDIOFG; // 0x328
		::System::Int32 LEEEGLJBLML; // 0x330
		::System::Int32 DLCFADILHGB; // 0x334
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* OGHPDDJGGPG; // 0x338
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* INFHJBKCPIB; // 0x340
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* JIPCKEIDKCD; // 0x348

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void SetParentView(::NCDBOLPGMJP* view)
		{
			return ((::System::Void(*)(::PVOID, ::NCDBOLPGMJP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_SETPARENTVIEW_OFFSET))(this, view);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnClickBtn1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_ONCLICKBTN1_OFFSET))(this);
		}

		::System::Void OnClickBtn2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_ONCLICKBTN2_OFFSET))(this);
		}

		::System::Void ClearMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_CLEARMATERIAL_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnGamepadModuleSelectIndex(::MoleMole::MonoGamepadModule* gamepadModule, ::System::Int32 index, ::UnityEngine::Transform* trans, ::GOINFCFLKBE result)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32, ::UnityEngine::Transform*, ::GOINFCFLKBE))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_ONGAMEPADMODULESELECTINDEX_OFFSET))(this, gamepadModule, index, trans, result);
		}

		::System::Boolean OnInputAction(::MoleMole::InputActionEvent inputAction)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_ONINPUTACTION_OFFSET))(this, inputAction);
		}

		::System::Void __base_OnGamepadModuleSelectIndex(::MoleMole::MonoGamepadModule* P0, ::System::Int32 P1, ::UnityEngine::Transform* P2, ::GOINFCFLKBE P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32, ::UnityEngine::Transform*, ::GOINFCFLKBE))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER___BASE_ONGAMEPADMODULESELECTINDEX_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Boolean __base_OnInputAction(::MoleMole::InputActionEvent P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER___BASE_ONINPUTACTION_OFFSET))(this, P0);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void ICLPLOFFAIH(::System::Int32 PIEIODECJGJ, ::System::Int32 PGOJHJJLJCF, ::System::Int32 KBCBLEPBBNI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_ICLPLOFFAIH_OFFSET))(this, PIEIODECJGJ, PGOJHJJLJCF, KBCBLEPBBNI);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* DHDPKPFHIAO()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_DHDPKPFHIAO_OFFSET))(this);
		}

		::System::Void GGKMGAAEIAM(::System::EventArgs* MIEGNJFBCIO)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_GGKMGAAEIAM_OFFSET))(this, MIEGNJFBCIO);
		}

		::System::Void CLKDLFKNDIL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_CLKDLFKNDIL_OFFSET))(this);
		}

		::System::Void FIBNDOIGMJF(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_FIBNDOIGMJF_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void ENIBFAACEFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_ENIBFAACEFE_OFFSET))(this);
		}

		::System::Void NPADHOIGDLG(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_NPADHOIGDLG_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void LGCIIMPIDHJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_LGCIIMPIDHJ_OFFSET))(this);
		}

		::System::Void NCMBGAGLGBH(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_NCMBGAGLGBH_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void MLGGIACODGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_MLGGIACODGB_OFFSET))(this);
		}

		::System::Boolean EMNGBMECEGM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_EMNGBMECEGM_OFFSET))(this);
		}

		::System::Void MCHOGBJHBBJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_MCHOGBJHBBJ_OFFSET))(this);
		}

		::System::Void KGEDCNMNMPP(::System::EventArgs* OOFOCBNMLHG)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_KGEDCNMNMPP_OFFSET))(this, OOFOCBNMLHG);
		}

		::System::Void FIHDGILDDDH(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* FNBDDGINFIM, ::System::Int32 EHAPBMBDIAC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_FIHDGILDDDH_OFFSET))(this, FNBDDGINFIM, EHAPBMBDIAC);
		}

		::System::Void EFGMJEHEIAM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_EFGMJEHEIAM_OFFSET))(this);
		}

		::System::Void LEHIEKPOMIC(::System::Int32 AJMDDBDLCOD, ::MoleMole::ButtonPressType JJDFKFBCKOL, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::ButtonPressType, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_LEHIEKPOMIC_OFFSET))(this, AJMDDBDLCOD, JJDFKFBCKOL, PLLKPHJAIAN);
		}

		::System::Void ALGFBEPKEJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_ALGFBEPKEJJ_OFFSET))(this);
		}

		::System::Void KIEMPAOPOEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_KIEMPAOPOEL_OFFSET))(this);
		}

		::System::Boolean IJKFBPANGIH(::System::Boolean HFEMFKHKAPL)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_IJKFBPANGIH_OFFSET))(this, HFEMFKHKAPL);
		}

		::System::Void PLMPEDKNNEK(::System::Int32 AJMDDBDLCOD, ::MoleMole::ButtonPressType JJDFKFBCKOL, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::ButtonPressType, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_PLMPEDKNNEK_OFFSET))(this, AJMDDBDLCOD, JJDFKFBCKOL, PLLKPHJAIAN);
		}

		::System::Void MPGIMLPECDP(::System::Single GCEIEJJHKGD, ::System::Single EFLKAGDKMCI, ::System::Int32 FGOMIOOGHBH, ::System::Int32 PFHBINENLOJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_MPGIMLPECDP_OFFSET))(this, GCEIEJJHKGD, EFLKAGDKMCI, FGOMIOOGHBH, PFHBINENLOJ);
		}

		::System::Void IFPPOFBCCHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_IFPPOFBCCHB_OFFSET))(this);
		}

		::System::Int32 PIIOCAKLKLI(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLELEVELUPCONTROLLER_PIIOCAKLKLI_OFFSET))(this, BIOCAHKFBAA);
		}
	};
}
