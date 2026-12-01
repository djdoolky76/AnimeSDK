#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_ButtonType.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_PositionType.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_SceneType.h"
#include "unitysdk/MoleMole/UIButtonSizeHandler_FDNDNNBOMNL.h"
#include "unitysdk/MoleMole/UIButtonSizeHandler_INBGMBHHFMJ.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_MobileButtonPositionInfo.h"
#include "unitysdk/MoleMole/UIPhysicalPosHandler_KBCJEKIAHFJ.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace MoleMole { class ConfigUICommon_Input_ConfigMobilePanelLayout; }
namespace MoleMole { class UserLocalDataItem_OverrideMobileButtonPanel; }
namespace UnityEngine { class Canvas; }

#define MOLEMOLE_UIBUTTONSIZEHANDLER_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1C44C220)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_APPLYLAYOUTRESULT_OFFSET UNITYSDK_OFFSET(0x1C44AF40)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_APPLYUGUIMINMAX_OFFSET UNITYSDK_OFFSET(0x1C44A440)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_BBFOCACGFLA_OFFSET UNITYSDK_OFFSET(0x1C44BB80)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_CALCULATELAYOUT_OFFSET UNITYSDK_OFFSET(0x1C448FE0)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_CIIHDFEJOAE_OFFSET UNITYSDK_OFFSET(0x1C44A600)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_DBMHLCNLJGE_OFFSET UNITYSDK_OFFSET(0x1C44BFB0)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_EBBGMLEOCHI_OFFSET UNITYSDK_OFFSET(0x1C449A90)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_ECPEONDPGFP_OFFSET UNITYSDK_OFFSET(0x1C44BD70)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_FCNENLNIDIJ_OFFSET UNITYSDK_OFFSET(0x1C448B30)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_GETLAYOUTRESULT_OFFSET UNITYSDK_OFFSET(0x1C44A820)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_GET_ISBUTTONMODE_OFFSET UNITYSDK_OFFSET(0x1C448AE0)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_HGEPJGJAMOO_OFFSET UNITYSDK_OFFSET(0x1C449D30)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_IGHPFCMEOOD_OFFSET UNITYSDK_OFFSET(0x1C44B580)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_KCLAPBBELJP_OFFSET UNITYSDK_OFFSET(0x1C449CB0)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_KOEALHKEBBF_OFFSET UNITYSDK_OFFSET(0x1C44BD20)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1C44BF20)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_MKBPONBKPMF_OFFSET UNITYSDK_OFFSET(0x1C44B3D0)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_MPKFMIMJJKP_OFFSET UNITYSDK_OFFSET(0x1C44BF10)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_NDIPDJLPBIF_OFFSET UNITYSDK_OFFSET(0x1C44BD60)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_NJGMCLFEELH_OFFSET UNITYSDK_OFFSET(0x1C44B430)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_NKNJMMBLJOG_OFFSET UNITYSDK_OFFSET(0x1C449D80)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_ODOLDIFHOBP_OFFSET UNITYSDK_OFFSET(0x1C44C150)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_OFIFJOPCNFK_OFFSET UNITYSDK_OFFSET(0x1C44B350)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1C448D70)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1C448C20)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1C448EC0)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_PIPGMBKPILH_OFFSET UNITYSDK_OFFSET(0x1C44A240)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_SETBUTTONSCENEOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1C448B90)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_SETBUTTONTYPE_OFFSET UNITYSDK_OFFSET(0x1C4489C0)
#define MOLEMOLE_UIBUTTONSIZEHANDLER_SETSCENETYPE_OFFSET UNITYSDK_OFFSET(0x1C448A50)
#define MOLEMOLE_UIBUTTONSIZEHANDLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C44B3B0)
#define MOLEMOLE_UIBUTTONSIZEHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C44B360)

namespace MoleMole
{
	inline static constexpr unsigned int UIButtonSizeHandler_TypeDefinitionIndex = 44846;

	class UIButtonSizeHandler : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::UnityEngine::Vector2* StaticGet_APDJMDJGHEN()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(UIButtonSizeHandler_TypeDefinitionIndex)->GetStaticField(0x158F0);
		}
		static ::System::Single* StaticGet_FCLOKPDIPDI()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIButtonSizeHandler_TypeDefinitionIndex)->GetStaticField(0x158F8);
		}
		::MoleMole::ConfigUICommon_Input_ButtonType _buttonTypeV2; // 0x18
		::MoleMole::ConfigUICommon_Input_SceneType _sceneTypeV2; // 0x1C
		::MoleMole::ConfigUICommon_Input_PositionType _positionTypeV2; // 0x20
		::System::Single _xSize; // 0x24
		::System::Single _ySize; // 0x28
		::MoleMole::UIButtonSizeHandler_INBGMBHHFMJ _constraintSizeType; // 0x2C
		::MoleMole::ConfigUICommon_Input_SceneType OGDLNPKBPDM; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::Canvas* INKMAGMCGKN; // 0x38
		::System::Boolean NNAPELILLNP; // 0x40
		::System::Boolean DKJMCAELDNI; // 0x41
		::System::Boolean BBAPDJIDCPK; // 0x42
		::System::Boolean _EFCCKLKPILL_k__BackingField; // 0x43

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER__CCTOR_OFFSET))();
		}

		::System::Void SetButtonType(::MoleMole::ConfigUICommon_Input_ButtonType JGJDPGGLEJG)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_ButtonType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_SETBUTTONTYPE_OFFSET))(this, JGJDPGGLEJG);
		}

		::System::Void SetSceneType(::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_SceneType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_SETSCENETYPE_OFFSET))(this, ANJNMCHFCPG);
		}

		::System::Boolean get_IsButtonMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_GET_ISBUTTONMODE_OFFSET))(this);
		}

		::System::Void SetButtonSceneOverride(::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_SceneType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_SETBUTTONSCENEOVERRIDE_OFFSET))(this, ANJNMCHFCPG);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_ONLATEUPDATE_OFFSET))(this);
		}

		::System::Void CalculateLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_CALCULATELAYOUT_OFFSET))(this);
		}

		::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ GetLayoutResult(::System::Single OPJJOIGDLBO)
		{
			return ((::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_GETLAYOUTRESULT_OFFSET))(this, OPJJOIGDLBO);
		}

		::System::Void ApplyLayoutResult(::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ GMONDHGEFGO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIPhysicalPosHandler_KBCJEKIAHFJ))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_APPLYLAYOUTRESULT_OFFSET))(this, GMONDHGEFGO);
		}

		::System::Void ApplyUguiMinMax(::UnityEngine::Vector2 FCCONNDIDLN, ::UnityEngine::Vector2 CEPIHOJGGKA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_APPLYUGUIMINMAX_OFFSET))(this, FCCONNDIDLN, CEPIHOJGGKA);
		}

		::UnityEngine::Canvas* PIPGMBKPILH()
		{
			return ((::UnityEngine::Canvas*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_PIPGMBKPILH_OFFSET))(this);
		}

		::UnityEngine::Vector2Int MKBPONBKPMF()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_MKBPONBKPMF_OFFSET))(this);
		}

		::UnityEngine::Vector2 IGHPFCMEOOD()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_IGHPFCMEOOD_OFFSET))(this);
		}

		static ::MoleMole::ConfigUICommon_Input_ButtonType HGEPJGJAMOO(::MoleMole::ConfigUICommon_Input_ButtonType MMADKCOACOH)
		{
			return ((::MoleMole::ConfigUICommon_Input_ButtonType(*)(::MoleMole::ConfigUICommon_Input_ButtonType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_HGEPJGJAMOO_OFFSET))(MMADKCOACOH);
		}

		::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel* BBFOCACGFLA()
		{
			return ((::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_BBFOCACGFLA_OFFSET))(this);
		}

		::System::Void KOEALHKEBBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_KOEALHKEBBF_OFFSET))(this);
		}

		::System::Boolean NDIPDJLPBIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_NDIPDJLPBIF_OFFSET))(this);
		}

		::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel* ECPEONDPGFP()
		{
			return ((::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_ECPEONDPGFP_OFFSET))(this);
		}

		::System::Void MPKFMIMJJKP(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_MPKFMIMJJKP_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Vector2 OFIFJOPCNFK()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_OFIFJOPCNFK_OFFSET))(this);
		}

		::MoleMole::UIButtonSizeHandler_FDNDNNBOMNL FCNENLNIDIJ()
		{
			return ((::MoleMole::UIButtonSizeHandler_FDNDNNBOMNL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_FCNENLNIDIJ_OFFSET))(this);
		}

		::System::Void MBBEMCLONGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_MBBEMCLONGF_OFFSET))(this);
		}

		::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel* DBMHLCNLJGE()
		{
			return ((::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_DBMHLCNLJGE_OFFSET))(this);
		}

		::System::Int32 ODOLDIFHOBP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_ODOLDIFHOBP_OFFSET))(this);
		}

		::System::Single CIIHDFEJOAE()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_CIIHDFEJOAE_OFFSET))(this);
		}

		static ::MoleMole::ConfigUICommon_Input_ButtonType KCLAPBBELJP(::MoleMole::ConfigUICommon_Input_ButtonType MMADKCOACOH)
		{
			return ((::MoleMole::ConfigUICommon_Input_ButtonType(*)(::MoleMole::ConfigUICommon_Input_ButtonType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_KCLAPBBELJP_OFFSET))(MMADKCOACOH);
		}

		::System::Void ALNPHNFEABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_ALNPHNFEABH_OFFSET))(this);
		}

		::MoleMole::ConfigUICommon_Input_MobileButtonPositionInfo NKNJMMBLJOG()
		{
			return ((::MoleMole::ConfigUICommon_Input_MobileButtonPositionInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_NKNJMMBLJOG_OFFSET))(this);
		}

		::MoleMole::ConfigUICommon_Input_ConfigMobilePanelLayout* NJGMCLFEELH()
		{
			return ((::MoleMole::ConfigUICommon_Input_ConfigMobilePanelLayout*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_NJGMCLFEELH_OFFSET))(this);
		}

		::System::Boolean EBBGMLEOCHI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONSIZEHANDLER_EBBGMLEOCHI_OFFSET))(this);
		}
	};
}
