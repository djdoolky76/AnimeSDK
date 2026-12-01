#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_ButtonType.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_PanelType.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_PositionType.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_SceneType.h"
#include "unitysdk/MoleMole/UIButtonPosHandler_AlignMeta.h"
#include "unitysdk/MoleMole/UIButtonPosHandler_DJHLOMCKBIP.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_MobileButtonPositionInfo.h"
#include "unitysdk/MoleMole/UIButtonPosHandler_HGBDFMADFPH.h"
#include "unitysdk/MoleMole/UIButtonPosHandler_OEOPPIJIMEC.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace MoleMole { class ConfigUICommon_Input_ConfigMobilePanelLayout; }
namespace MoleMole { class UIButtonSizeHandler; }
namespace MoleMole { class UserLocalDataItem_OverrideMobileButtonPanel; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Canvas; }

#define MOLEMOLE_UIBUTTONPOSHANDLER_AKOCCAHBCEJ_OFFSET UNITYSDK_OFFSET(0x1BA4A400)
#define MOLEMOLE_UIBUTTONPOSHANDLER_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1BA4FFC0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_APPLYLAYOUTRESULT_OFFSET UNITYSDK_OFFSET(0x1BA4D150)
#define MOLEMOLE_UIBUTTONPOSHANDLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x1BA481E0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_BBFOCACGFLA_OFFSET UNITYSDK_OFFSET(0x1BA4E280)
#define MOLEMOLE_UIBUTTONPOSHANDLER_BDLPFOFONAH_OFFSET UNITYSDK_OFFSET(0x1BA4D9D0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_BIKLGAHAHKN_OFFSET UNITYSDK_OFFSET(0x1BA4AC20)
#define MOLEMOLE_UIBUTTONPOSHANDLER_CALCULATELAYOUT_OFFSET UNITYSDK_OFFSET(0x1BA48840)
#define MOLEMOLE_UIBUTTONPOSHANDLER_CCCFLBHDILA_OFFSET UNITYSDK_OFFSET(0x1BA4E1B0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_CKHNDJIJCKO_OFFSET UNITYSDK_OFFSET(0x1BA4AAA0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_CKKMEMIAJGL_OFFSET UNITYSDK_OFFSET(0x1BA4D9E0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_DBMHLCNLJGE_OFFSET UNITYSDK_OFFSET(0x1BA4E7A0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_ECPEONDPGFP_OFFSET UNITYSDK_OFFSET(0x1BA4E510)
#define MOLEMOLE_UIBUTTONPOSHANDLER_EVALUATESCREENPOSATLEVELS_OFFSET UNITYSDK_OFFSET(0x1BA4A6F0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_FCNENLNIDIJ_OFFSET UNITYSDK_OFFSET(0x1BA47A20)
#define MOLEMOLE_UIBUTTONPOSHANDLER_GETLAYOUTRESULT_1_OFFSET UNITYSDK_OFFSET(0x1BA4ADA0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_GETLAYOUTRESULT_OFFSET UNITYSDK_OFFSET(0x1BA4D580)
#define MOLEMOLE_UIBUTTONPOSHANDLER_GETPOSHANDLER_OFFSET UNITYSDK_OFFSET(0x1BA47F40)
#define MOLEMOLE_UIBUTTONPOSHANDLER_GET_ALLPOSHANDLERS_OFFSET UNITYSDK_OFFSET(0x1BA47AE0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_GET_BUTTONTYPE_OFFSET UNITYSDK_OFFSET(0x1BA47B40)
#define MOLEMOLE_UIBUTTONPOSHANDLER_GET_COLLISIONGAP_OFFSET UNITYSDK_OFFSET(0x1BA479C0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_GET_COLLISIONHANDLERS_OFFSET UNITYSDK_OFFSET(0x1BA47A80)
#define MOLEMOLE_UIBUTTONPOSHANDLER_GET_ENABLECOLLISIONPUSH_OFFSET UNITYSDK_OFFSET(0x1BA479B0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_GET_ISBUTTONMODE_OFFSET UNITYSDK_OFFSET(0x1BA479D0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_GET_POSITIONTYPE_OFFSET UNITYSDK_OFFSET(0x1BA47B60)
#define MOLEMOLE_UIBUTTONPOSHANDLER_GET_REVERSESWITCHINLEVELRANGERIGHTSHRINKDESIGN_OFFSET UNITYSDK_OFFSET(0x1BA47E90)
#define MOLEMOLE_UIBUTTONPOSHANDLER_GET_REVERSESWITCHJOYSTICKANCHORDESIGN_OFFSET UNITYSDK_OFFSET(0x1BA47D30)
#define MOLEMOLE_UIBUTTONPOSHANDLER_GET_REVERSESWITCHMOVESPACESHIFTDESIGN_OFFSET UNITYSDK_OFFSET(0x1BA47DE0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_GET_SCENETYPE_OFFSET UNITYSDK_OFFSET(0x1BA47B50)
#define MOLEMOLE_UIBUTTONPOSHANDLER_GMIIDALPJMP_OFFSET UNITYSDK_OFFSET(0x1BA4ED80)
#define MOLEMOLE_UIBUTTONPOSHANDLER_HGEPJGJAMOO_OFFSET UNITYSDK_OFFSET(0x1BA4C720)
#define MOLEMOLE_UIBUTTONPOSHANDLER_HILBKIAGDMP_OFFSET UNITYSDK_OFFSET(0x1BA4FC40)
#define MOLEMOLE_UIBUTTONPOSHANDLER_HLHOGMEBELF_OFFSET UNITYSDK_OFFSET(0x1BA4DD10)
#define MOLEMOLE_UIBUTTONPOSHANDLER_IFHONBDADBM_OFFSET UNITYSDK_OFFSET(0x1BA4C480)
#define MOLEMOLE_UIBUTTONPOSHANDLER_IGHPFCMEOOD_OFFSET UNITYSDK_OFFSET(0x1BA4F640)
#define MOLEMOLE_UIBUTTONPOSHANDLER_IKDKJMCNGHD_OFFSET UNITYSDK_OFFSET(0x1BA4CE30)
#define MOLEMOLE_UIBUTTONPOSHANDLER_IOPLDJAOJGC_OFFSET UNITYSDK_OFFSET(0x1BA4D6A0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_JDAPKMPADIK_OFFSET UNITYSDK_OFFSET(0x1BA4A130)
#define MOLEMOLE_UIBUTTONPOSHANDLER_JNAFBMLEHOO_OFFSET UNITYSDK_OFFSET(0x1BA4EE50)
#define MOLEMOLE_UIBUTTONPOSHANDLER_KCLAPBBELJP_OFFSET UNITYSDK_OFFSET(0x1BA4C6A0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_KEMGGPBCIOI_OFFSET UNITYSDK_OFFSET(0x1BA4A190)
#define MOLEMOLE_UIBUTTONPOSHANDLER_KKJELGILCOP_OFFSET UNITYSDK_OFFSET(0x1BA4EEF0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_KOEALHKEBBF_OFFSET UNITYSDK_OFFSET(0x1BA4F070)
#define MOLEMOLE_UIBUTTONPOSHANDLER_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1BA4ECF0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1BA50050)
#define MOLEMOLE_UIBUTTONPOSHANDLER_MKBPONBKPMF_OFFSET UNITYSDK_OFFSET(0x1BA4EA10)
#define MOLEMOLE_UIBUTTONPOSHANDLER_MPKFMIMJJKP_OFFSET UNITYSDK_OFFSET(0x1BA4F0B0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_NDIPDJLPBIF_OFFSET UNITYSDK_OFFSET(0x1BA4ECE0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_NDKHEOKECHA_OFFSET UNITYSDK_OFFSET(0x1BA4A010)
#define MOLEMOLE_UIBUTTONPOSHANDLER_NJGMCLFEELH_OFFSET UNITYSDK_OFFSET(0x1BA4EB90)
#define MOLEMOLE_UIBUTTONPOSHANDLER_NKNJMMBLJOG_OFFSET UNITYSDK_OFFSET(0x1BA4C770)
#define MOLEMOLE_UIBUTTONPOSHANDLER_ODOLDIFHOBP_OFFSET UNITYSDK_OFFSET(0x1BA4E940)
#define MOLEMOLE_UIBUTTONPOSHANDLER_OGPHAIBGBOD_OFFSET UNITYSDK_OFFSET(0x1BA4D690)
#define MOLEMOLE_UIBUTTONPOSHANDLER_OKAFPDCAKGJ_OFFSET UNITYSDK_OFFSET(0x1BA4DF20)
#define MOLEMOLE_UIBUTTONPOSHANDLER_ONDIIFNDGAD_OFFSET UNITYSDK_OFFSET(0x1BA4CFC0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1BA48530)
#define MOLEMOLE_UIBUTTONPOSHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1BA482B0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1BA48710)
#define MOLEMOLE_UIBUTTONPOSHANDLER_PIPGMBKPILH_OFFSET UNITYSDK_OFFSET(0x1BA4CC20)
#define MOLEMOLE_UIBUTTONPOSHANDLER_PLMHMNLOFDK_OFFSET UNITYSDK_OFFSET(0x1BA4F0C0)
#define MOLEMOLE_UIBUTTONPOSHANDLER_SETBUTTONSCENEOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1BA47C90)
#define MOLEMOLE_UIBUTTONPOSHANDLER_SETBUTTONTYPE_OFFSET UNITYSDK_OFFSET(0x1BA47B70)
#define MOLEMOLE_UIBUTTONPOSHANDLER_SETSCENETYPE_OFFSET UNITYSDK_OFFSET(0x1BA47C00)
#define MOLEMOLE_UIBUTTONPOSHANDLER_TRYPUSHAWAYFROM_OFFSET UNITYSDK_OFFSET(0x1BA495A0)
#define MOLEMOLE_UIBUTTONPOSHANDLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BA4DE10)
#define MOLEMOLE_UIBUTTONPOSHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA4DDC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIButtonPosHandler_TypeDefinitionIndex = 89977;

	class UIButtonPosHandler : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::MoleMole::UIButtonPosHandler*>** StaticGet_EABDPENEBJN()
		{
			return (::System::Collections::Generic::List_1<::MoleMole::UIButtonPosHandler*>**)Il2CppClass::FromTypeDefinitionIndex(UIButtonPosHandler_TypeDefinitionIndex)->GetStaticField(0x4C950);
		}
		static ::System::Collections::Generic::List_1<::MoleMole::UIButtonPosHandler*>** StaticGet_FGJOFEHDFEL()
		{
			return (::System::Collections::Generic::List_1<::MoleMole::UIButtonPosHandler*>**)Il2CppClass::FromTypeDefinitionIndex(UIButtonPosHandler_TypeDefinitionIndex)->GetStaticField(0x4C958);
		}
		static ::System::Single* StaticGet_FCLOKPDIPDI()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UIButtonPosHandler_TypeDefinitionIndex)->GetStaticField(0x12B30);
		}
		static ::UnityEngine::Vector2* StaticGet_APDJMDJGHEN()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(UIButtonPosHandler_TypeDefinitionIndex)->GetStaticField(0x12B34);
		}
		::System::String* _name; // 0x18
		::MoleMole::ConfigUICommon_Input_ButtonType _buttonTypeV2; // 0x20
		::MoleMole::ConfigUICommon_Input_SceneType _sceneTypeV2; // 0x24
		::MoleMole::ConfigUICommon_Input_PositionType _positionTypeV2; // 0x28
		::System::Byte _padding0[0x4];
		::MoleMole::UIButtonPosHandler_AlignMeta _horizontalAlignMeta; // 0x30
		::MoleMole::UIButtonPosHandler_AlignMeta _verticalAlignMeta; // 0x58
		::System::Boolean _enableCollisionPush; // 0x80
		::System::Byte _padding1[0x3];
		::System::Single _collisionRadius; // 0x84
		::MoleMole::ConfigUICommon_Input_SceneType OGDLNPKBPDM; // 0x88
		::System::Byte _padding2[0x4];
		::MoleMole::UIButtonSizeHandler* DOCLGKPNDGN; // 0x90
		::UnityEngine::Canvas* INKMAGMCGKN; // 0x98
		::System::Boolean NNAPELILLNP; // 0xA0
		::System::Boolean GOIKFDBDNDB; // 0xA1
		::System::Boolean DKJMCAELDNI; // 0xA2
		::System::Boolean BBAPDJIDCPK; // 0xA3
		::System::Boolean _EFCCKLKPILL_k__BackingField; // 0xA4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER__CCTOR_OFFSET))();
		}

		::System::Boolean get_EnableCollisionPush()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_GET_ENABLECOLLISIONPUSH_OFFSET))(this);
		}

		::System::Single get_CollisionGap()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_GET_COLLISIONGAP_OFFSET))(this);
		}

		::System::Boolean get_IsButtonMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_GET_ISBUTTONMODE_OFFSET))(this);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::UIButtonPosHandler*>* get_CollisionHandlers()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::MoleMole::UIButtonPosHandler*>*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_GET_COLLISIONHANDLERS_OFFSET))();
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::UIButtonPosHandler*>* get_AllPosHandlers()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::MoleMole::UIButtonPosHandler*>*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_GET_ALLPOSHANDLERS_OFFSET))();
		}

		::MoleMole::ConfigUICommon_Input_ButtonType get_ButtonType()
		{
			return ((::MoleMole::ConfigUICommon_Input_ButtonType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_GET_BUTTONTYPE_OFFSET))(this);
		}

		::MoleMole::ConfigUICommon_Input_SceneType get_SceneType()
		{
			return ((::MoleMole::ConfigUICommon_Input_SceneType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_GET_SCENETYPE_OFFSET))(this);
		}

		::MoleMole::ConfigUICommon_Input_PositionType get_PositionType()
		{
			return ((::MoleMole::ConfigUICommon_Input_PositionType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_GET_POSITIONTYPE_OFFSET))(this);
		}

		::System::Void SetButtonType(::MoleMole::ConfigUICommon_Input_ButtonType JGJDPGGLEJG)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_ButtonType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_SETBUTTONTYPE_OFFSET))(this, JGJDPGGLEJG);
		}

		::System::Void SetSceneType(::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_SceneType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_SETSCENETYPE_OFFSET))(this, ANJNMCHFCPG);
		}

		::System::Void SetButtonSceneOverride(::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_SceneType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_SETBUTTONSCENEOVERRIDE_OFFSET))(this, ANJNMCHFCPG);
		}

		static ::System::Single get_ReverseSwitchJoystickAnchorDesign()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_GET_REVERSESWITCHJOYSTICKANCHORDESIGN_OFFSET))();
		}

		static ::System::Single get_ReverseSwitchMoveSpaceShiftDesign()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_GET_REVERSESWITCHMOVESPACESHIFTDESIGN_OFFSET))();
		}

		static ::System::Single get_ReverseSwitchInLevelRangeRightShrinkDesign()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_GET_REVERSESWITCHINLEVELRANGERIGHTSHRINKDESIGN_OFFSET))();
		}

		static ::MoleMole::UIButtonPosHandler* GetPosHandler(::System::String* NEMKIJAJPDC)
		{
			return ((::MoleMole::UIButtonPosHandler*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_GETPOSHANDLER_OFFSET))(NEMKIJAJPDC);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_ONLATEUPDATE_OFFSET))(this);
		}

		::System::Boolean TryPushAwayFrom(::UnityEngine::Vector2 PNDHNNFDNLI, ::System::Single JILNNIGFCIJ, ::System::Single NDAMDJKDPMF, ::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG, ::MoleMole::ConfigUICommon_Input_PanelType EAGBBABBEEL, ::System::Nullable_1<::System::Boolean> JKDLAOACBJC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::MoleMole::ConfigUICommon_Input_SceneType, ::MoleMole::ConfigUICommon_Input_PanelType, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_TRYPUSHAWAYFROM_OFFSET))(this, PNDHNNFDNLI, JILNNIGFCIJ, NDAMDJKDPMF, ANJNMCHFCPG, EAGBBABBEEL, JKDLAOACBJC);
		}

		::System::Boolean EvaluateScreenPosAtLevels(::System::Int32 BHMFNIPMFFC, ::System::Int32 DBNBFJJJJFI, ::UnityEngine::Vector2Int GMBNJKPDJHH, ::UnityEngine::Camera* INEDJHMBJOH, ::UnityEngine::Vector2& JNEBCFKKGFO)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Vector2Int, ::UnityEngine::Camera*, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_EVALUATESCREENPOSATLEVELS_OFFSET))(this, BHMFNIPMFFC, DBNBFJJJJFI, GMBNJKPDJHH, INEDJHMBJOH, JNEBCFKKGFO);
		}

		::System::Void CalculateLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_CALCULATELAYOUT_OFFSET))(this);
		}

		::MoleMole::UIButtonPosHandler_HGBDFMADFPH GetLayoutResult()
		{
			return ((::MoleMole::UIButtonPosHandler_HGBDFMADFPH(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_GETLAYOUTRESULT_OFFSET))(this);
		}

		::MoleMole::UIButtonPosHandler_HGBDFMADFPH GetLayoutResult_1(::System::Single BDCFCHFFOGK, ::System::Single GPOLNCIMKDM, ::System::Single NJPBIBAKDPG, ::System::Single HNDGOAONDFB)
		{
			return ((::MoleMole::UIButtonPosHandler_HGBDFMADFPH(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_GETLAYOUTRESULT_1_OFFSET))(this, BDCFCHFFOGK, GPOLNCIMKDM, NJPBIBAKDPG, HNDGOAONDFB);
		}

		::System::Void ApplyLayoutResult(::MoleMole::UIButtonPosHandler_HGBDFMADFPH GMONDHGEFGO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIButtonPosHandler_HGBDFMADFPH))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_APPLYLAYOUTRESULT_OFFSET))(this, GMONDHGEFGO);
		}

		::System::Boolean OKAFPDCAKGJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_OKAFPDCAKGJ_OFFSET))(this);
		}

		::System::Int32 CCCFLBHDILA()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_CCCFLBHDILA_OFFSET))(this);
		}

		::System::Int32 ODOLDIFHOBP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_ODOLDIFHOBP_OFFSET))(this);
		}

		::UnityEngine::Vector2Int MKBPONBKPMF()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_MKBPONBKPMF_OFFSET))(this);
		}

		::System::Boolean NDIPDJLPBIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_NDIPDJLPBIF_OFFSET))(this);
		}

		::MoleMole::ConfigUICommon_Input_ConfigMobilePanelLayout* NJGMCLFEELH()
		{
			return ((::MoleMole::ConfigUICommon_Input_ConfigMobilePanelLayout*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_NJGMCLFEELH_OFFSET))(this);
		}

		::System::Void MBBEMCLONGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_MBBEMCLONGF_OFFSET))(this);
		}

		::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel* DBMHLCNLJGE()
		{
			return ((::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_DBMHLCNLJGE_OFFSET))(this);
		}

		::System::Single GMIIDALPJMP()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_GMIIDALPJMP_OFFSET))(this);
		}

		::System::Single ONDIIFNDGAD()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_ONDIIFNDGAD_OFFSET))(this);
		}

		static ::System::Boolean JDAPKMPADIK(::System::Int32 BHMFNIPMFFC, ::System::Int32 DBNBFJJJJFI, ::UnityEngine::Vector2& JNEBCFKKGFO, ::MoleMole::UIButtonPosHandler_OEOPPIJIMEC& param_3)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32, ::UnityEngine::Vector2&, ::MoleMole::UIButtonPosHandler_OEOPPIJIMEC&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_JDAPKMPADIK_OFFSET))(BHMFNIPMFFC, DBNBFJJJJFI, JNEBCFKKGFO, param_3);
		}

		::System::Boolean IFHONBDADBM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_IFHONBDADBM_OFFSET))(this);
		}

		::System::Void KOEALHKEBBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_KOEALHKEBBF_OFFSET))(this);
		}

		static ::System::Int32 AKOCCAHBCEJ(::System::Single LGJNKHDFLLC, ::System::Boolean ONCIADIHJKG, ::System::Int32 JOEKHGHILCI, ::System::Int32 GGCMGAGIGOK, ::MoleMole::UIButtonPosHandler_OEOPPIJIMEC& param_4)
		{
			return ((::System::Int32(*)(::System::Single, ::System::Boolean, ::System::Int32, ::System::Int32, ::MoleMole::UIButtonPosHandler_OEOPPIJIMEC&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_AKOCCAHBCEJ_OFFSET))(LGJNKHDFLLC, ONCIADIHJKG, JOEKHGHILCI, GGCMGAGIGOK, param_4);
		}

		::System::Void MPKFMIMJJKP(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_MPKFMIMJJKP_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Vector2 PLMHMNLOFDK()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_PLMHMNLOFDK_OFFSET))(this);
		}

		::MoleMole::UIButtonPosHandler_DJHLOMCKBIP FCNENLNIDIJ()
		{
			return ((::MoleMole::UIButtonPosHandler_DJHLOMCKBIP(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_FCNENLNIDIJ_OFFSET))(this);
		}

		static ::MoleMole::ConfigUICommon_Input_ButtonType KCLAPBBELJP(::MoleMole::ConfigUICommon_Input_ButtonType MMADKCOACOH)
		{
			return ((::MoleMole::ConfigUICommon_Input_ButtonType(*)(::MoleMole::ConfigUICommon_Input_ButtonType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_KCLAPBBELJP_OFFSET))(MMADKCOACOH);
		}

		::System::Int32 JNAFBMLEHOO()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_JNAFBMLEHOO_OFFSET))(this);
		}

		::UnityEngine::Vector2 IOPLDJAOJGC()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_IOPLDJAOJGC_OFFSET))(this);
		}

		::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel* BBFOCACGFLA()
		{
			return ((::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_BBFOCACGFLA_OFFSET))(this);
		}

		static ::System::Void KEMGGPBCIOI(::System::Boolean PDOPDKPNOCI, ::MoleMole::UIButtonPosHandler_OEOPPIJIMEC& param_1)
		{
			return ((::System::Void(*)(::System::Boolean, ::MoleMole::UIButtonPosHandler_OEOPPIJIMEC&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_KEMGGPBCIOI_OFFSET))(PDOPDKPNOCI, param_1);
		}

		::System::Single BIKLGAHAHKN()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_BIKLGAHAHKN_OFFSET))(this);
		}

		::UnityEngine::Vector2 OGPHAIBGBOD()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_OGPHAIBGBOD_OFFSET))(this);
		}

		::UnityEngine::Vector2 HILBKIAGDMP()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_HILBKIAGDMP_OFFSET))(this);
		}

		::System::Void NDKHEOKECHA(::UnityEngine::Camera* INEDJHMBJOH, ::UnityEngine::Vector2& BLBCOPPEGPJ, ::System::Single& GCLGPANBPLF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Vector2&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_NDKHEOKECHA_OFFSET))(this, INEDJHMBJOH, BLBCOPPEGPJ, GCLGPANBPLF);
		}

		::System::Void ALNPHNFEABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_ALNPHNFEABH_OFFSET))(this);
		}

		::UnityEngine::Canvas* PIPGMBKPILH()
		{
			return ((::UnityEngine::Canvas*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_PIPGMBKPILH_OFFSET))(this);
		}

		::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel* ECPEONDPGFP()
		{
			return ((::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_ECPEONDPGFP_OFFSET))(this);
		}

		::System::Void MJANMCIGDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_MJANMCIGDEN_OFFSET))(this);
		}

		::System::Single IKDKJMCNGHD()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_IKDKJMCNGHD_OFFSET))(this);
		}

		::UnityEngine::Vector2Int KKJELGILCOP()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_KKJELGILCOP_OFFSET))(this);
		}

		::UnityEngine::Vector2 CKKMEMIAJGL()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_CKKMEMIAJGL_OFFSET))(this);
		}

		::System::Single CKHNDJIJCKO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_CKHNDJIJCKO_OFFSET))(this);
		}

		::UnityEngine::Vector2 IGHPFCMEOOD()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_IGHPFCMEOOD_OFFSET))(this);
		}

		::UnityEngine::Vector2 HLHOGMEBELF(::System::Single PBOBGKAANBB, ::System::Single EHADDBLCBOF)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_HLHOGMEBELF_OFFSET))(this, PBOBGKAANBB, EHADDBLCBOF);
		}

		::UnityEngine::Vector2 BDLPFOFONAH()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_BDLPFOFONAH_OFFSET))(this);
		}

		::MoleMole::ConfigUICommon_Input_MobileButtonPositionInfo NKNJMMBLJOG()
		{
			return ((::MoleMole::ConfigUICommon_Input_MobileButtonPositionInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_NKNJMMBLJOG_OFFSET))(this);
		}

		static ::MoleMole::ConfigUICommon_Input_ButtonType HGEPJGJAMOO(::MoleMole::ConfigUICommon_Input_ButtonType MMADKCOACOH)
		{
			return ((::MoleMole::ConfigUICommon_Input_ButtonType(*)(::MoleMole::ConfigUICommon_Input_ButtonType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBUTTONPOSHANDLER_HGEPJGJAMOO_OFFSET))(MMADKCOACOH);
		}
	};
}
