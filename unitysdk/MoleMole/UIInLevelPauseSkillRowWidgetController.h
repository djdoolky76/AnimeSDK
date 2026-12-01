#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/Share/EAvatarSkillType.h"

class EMFOEBMODNJ;
class EOIJLNBJPPL;
class HDEAMIGCFOC;
class JIGOKIDNCFL;
class NJEEKEILJIG;
class OMAEGAOCBAK;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIRoleSkillAttributeRowChildWindowController; }
namespace MoleMole { class UIRoleSkillInfoRowChildWindowController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_AOMIIHHCBFO_OFFSET UNITYSDK_OFFSET(0x1B30B890)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_GETAVATARAWAKENINFO_OFFSET UNITYSDK_OFFSET(0x1B309900)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_IJNEBBAHLFA_OFFSET UNITYSDK_OFFSET(0x1B30A270)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_JJFLPPOIHHM_OFFSET UNITYSDK_OFFSET(0x1B30B0D0)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_LBFIBEHKBPL_OFFSET UNITYSDK_OFFSET(0x1B30B300)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x1B30AB20)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1B30AEA0)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B3097F0)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B309880)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B309720)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B309780)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_REFRESHINFO_OFFSET UNITYSDK_OFFSET(0x1B309AE0)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B30A7A0)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B30A8E0)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B30A970)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B30AA00)
#define MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B30AA90)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelPauseSkillRowWidgetController_TypeDefinitionIndex = 94618;

	class UIInLevelPauseSkillRowWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::EMFOEBMODNJ* _view; // 0x2B8
		::System::Collections::Generic::List_1<::EOIJLNBJPPL*>* IPFOLELGMFI; // 0x2C0
		::HDEAMIGCFOC* GLICPMOIFLG; // 0x2C8
		::NJEEKEILJIG* NCOGBOHBHIN; // 0x2D0
		::System::Collections::Generic::List_1<::JIGOKIDNCFL*>* IKBLCBEPBGC; // 0x2D8
		::System::Boolean MJDECDMAIBH; // 0x2E0
		::System::Byte _padding0[0x3];
		::System::Int32 NAOOJMBJMCH; // 0x2E4
		::System::Boolean IMBLDBEFOHD; // 0x2E8
		::System::Byte _padding1[0x7];
		::OMAEGAOCBAK* LLPMBGMJFLN; // 0x2F0
		::Share::EAvatarSkillType AJCMKGELHAN; // 0x2F8
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::MoleMole::UIRoleSkillInfoRowChildWindowController*>* NHMLLFNFHMB; // 0x300
		::System::Collections::Generic::List_1<::MoleMole::UIRoleSkillAttributeRowChildWindowController*>* LMGPPFEKCPN; // 0x308

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void GetAvatarAwakenInfo(::System::Int32& awakenDescCount, ::System::String*& awakenTitle, ::System::String*& awakenDesc)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_GETAVATARAWAKENINFO_OFFSET))(this, awakenDescCount, awakenTitle, awakenDesc);
		}

		::System::Void RefreshInfo(::Share::EAvatarSkillType type, ::System::Int32 avatarID, ::OMAEGAOCBAK* avatarItem)
		{
			return ((::System::Void(*)(::PVOID, ::Share::EAvatarSkillType, ::System::Int32, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_REFRESHINFO_OFFSET))(this, type, avatarID, avatarItem);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void MIGGKCKPLPP(::System::Boolean KFCMIHLANGL, ::OMAEGAOCBAK* LLPMBGMJFLN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_MIGGKCKPLPP_OFFSET))(this, KFCMIHLANGL, LLPMBGMJFLN);
		}

		::System::Void IJNEBBAHLFA(::Share::EAvatarSkillType EDLHIBBHHIK)
		{
			return ((::System::Void(*)(::PVOID, ::Share::EAvatarSkillType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_IJNEBBAHLFA_OFFSET))(this, EDLHIBBHHIK);
		}

		::System::Void JJFLPPOIHHM(::System::Boolean KFCMIHLANGL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_JJFLPPOIHHM_OFFSET))(this, KFCMIHLANGL);
		}

		::System::Void AOMIIHHCBFO(::System::Boolean NPNIDANCMFP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_AOMIIHHCBFO_OFFSET))(this, NPNIDANCMFP);
		}

		::System::Void LBFIBEHKBPL(::System::Boolean KFCMIHLANGL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_LBFIBEHKBPL_OFFSET))(this, KFCMIHLANGL);
		}

		::System::Void MJPNJNDNLIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSESKILLROWWIDGETCONTROLLER_MJPNJNDNLIE_OFFSET))(this);
		}
	};
}
