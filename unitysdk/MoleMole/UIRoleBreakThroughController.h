#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/Share/EPropertyType.h"

class ACMCJIDJLEA;
class IGDHCHHCBJK;
class LPLFNBEPNCJ;
class MBPNFGONMOF;
class NCDBOLPGMJP;
class OMAEGAOCBAK;
class PABCGPINELA;
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralConversionTipsPopWindowContext; }
namespace MoleMole { class UIItemIconBtnWidgetController; }
namespace MoleMole { class UIRoleDevelopPopWindowController; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_AIHNHFNDACE_OFFSET UNITYSDK_OFFSET(0x1B7B0080)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_BBJPPMLDDCL_OFFSET UNITYSDK_OFFSET(0x1B7AFFB0)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_DDNFDJNKNDE_OFFSET UNITYSDK_OFFSET(0x1B7B0B50)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_EMPDJIHHDHD_OFFSET UNITYSDK_OFFSET(0x1B7B0850)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_GETAVATARID_OFFSET UNITYSDK_OFFSET(0x1B7AE210)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_GETCONSUMEITEMID_OFFSET UNITYSDK_OFFSET(0x1B7AFC60)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_HLJPGFCPEPL_OFFSET UNITYSDK_OFFSET(0x1B7AE620)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_IFPPOFBCCHB_OFFSET UNITYSDK_OFFSET(0x1B7AD120)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_IJKFBPANGIH_OFFSET UNITYSDK_OFFSET(0x1B7AE830)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_INLNNPNENCE_OFFSET UNITYSDK_OFFSET(0x1B7B0470)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_LMNNNACGPHM_OFFSET UNITYSDK_OFFSET(0x1B7B0490)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1B7AD610)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B7AE280)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B7AD500)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_PGGEHDEAJDL_OFFSET UNITYSDK_OFFSET(0x1B7B0180)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_PJDNLMFBFCD_OFFSET UNITYSDK_OFFSET(0x1B7B0A90)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x1B7AD7E0)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_SETMAXSTAR_OFFSET UNITYSDK_OFFSET(0x1B7AE4A0)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_SETPARENTVIEW_OFFSET UNITYSDK_OFFSET(0x1B7AD070)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B7AFCB0)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1B7AFDF0)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B7AFE90)
#define MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B7AFF20)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleBreakThroughController_TypeDefinitionIndex = 73313;

	class UIRoleBreakThroughController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::UIItemIconBtnWidgetController*>* DCJJCCIGLHP; // 0x2B8
		::IGDHCHHCBJK* PLJPIFLOMJF; // 0x2C0
		::ACMCJIDJLEA* DFNCJDJKJCO; // 0x2C8
		::MoleMole::UIRoleDevelopPopWindowController* CLJLJCDDMHK; // 0x2D0
		::PABCGPINELA* _view; // 0x2D8
		::OMAEGAOCBAK* CAPKHEMJFDF; // 0x2E0
		::System::Collections::Generic::List_1<::LPLFNBEPNCJ*>* AJIBOJHPBLA; // 0x2E8
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* OGHPDDJGGPG; // 0x2F0
		::System::Boolean GDAGFPNFAFP; // 0x2F8
		::System::Boolean DOFLPMGJAKL; // 0x2F9
		::System::Byte _padding0[0x2];
		::System::Int32 MJHFCCOFLFG; // 0x2FC
		::System::Int32 EIHJLOFPLHC; // 0x300
		::System::Boolean HFFHHFCOPCI; // 0x304
		::System::Byte _padding1[0x3];
		::System::Int32 EBOCCANCHBA; // 0x308
		::System::Int32 LJKKANGKADB; // 0x30C
		::System::Int32 CLNDOEHIEDJ; // 0x310
		::System::Boolean MEMKNDEDENP; // 0x314
		::System::Byte _padding2[0x3];
		::MoleMole::UIGeneralConversionTipsPopWindowContext* GOMAKBNCMOB; // 0x318
		::System::Boolean CFOHIEJIEGM; // 0x320
		::System::Boolean PADDIAMCGMB; // 0x321
		::System::Boolean NCOLBNIKGBN; // 0x322
		::System::Byte _padding3[0x1];
		::System::Int32 KLCEOMJKFIO; // 0x324
		::System::Int32 HGLNCBBEBAH; // 0x328
		::Foundation::Coroutine::CoroutineHandle JMGDNMOEFFF; // 0x32C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void SetParentView(::NCDBOLPGMJP* view)
		{
			return ((::System::Void(*)(::PVOID, ::NCDBOLPGMJP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_SETPARENTVIEW_OFFSET))(this, view);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::UInt32 GetAvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_GETAVATARID_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void RefreshView(::System::Single starlimitDelay, ::System::Boolean willClose)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_REFRESHVIEW_OFFSET))(this, starlimitDelay, willClose);
		}

		::System::Void SetMaxStar()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_SETMAXSTAR_OFFSET))(this);
		}

		::System::Int32 GetConsumeItemID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_GETCONSUMEITEMID_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void BBJPPMLDDCL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_BBJPPMLDDCL_OFFSET))(this);
		}

		::System::Void IJKFBPANGIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_IJKFBPANGIH_OFFSET))(this);
		}

		::System::String* AIHNHFNDACE()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_AIHNHFNDACE_OFFSET))(this);
		}

		::System::Void IFPPOFBCCHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_IFPPOFBCCHB_OFFSET))(this);
		}

		::System::Void PGGEHDEAJDL(::System::EventArgs* MIEGNJFBCIO)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_PGGEHDEAJDL_OFFSET))(this, MIEGNJFBCIO);
		}

		::System::Void INLNNPNENCE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_INLNNPNENCE_OFFSET))(this);
		}

		::System::Void EMPDJIHHDHD(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_EMPDJIHHDHD_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void PJDNLMFBFCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_PJDNLMFBFCD_OFFSET))(this);
		}

		::System::Void DDNFDJNKNDE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_DDNFDJNKNDE_OFFSET))(this);
		}

		::System::Void LMNNNACGPHM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_LMNNNACGPHM_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Share::EPropertyType>* HLJPGFCPEPL(::MBPNFGONMOF* FAKOBNJCFFK)
		{
			return ((::System::Collections::Generic::List_1<::Share::EPropertyType>*(*)(::PVOID, ::MBPNFGONMOF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEBREAKTHROUGHCONTROLLER_HLJPGFCPEPL_OFFSET))(this, FAKOBNJCFFK);
		}
	};
}
