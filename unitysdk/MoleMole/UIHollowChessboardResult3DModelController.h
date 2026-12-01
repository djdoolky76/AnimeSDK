#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIBase3DModelController.h"
#include "unitysdk/MoleMole/UIHollowChessboardResult3DModelController_LightLerpState.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/MonoHollowResultPageConfig_LightConfig.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GNJHJIICHBA;
class JIAFIDOGJCP;
class LDIDDHDFDMH;
class MonoHollowResultPageConfig;
class MonoHollowResultPageConfig_BlinkConfigInfo;
class MonoHollowResultPageConfig_ResutlLights;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIHollowChessPieceResult3DModelController; }
namespace MoleMole { class UIHollowChessboardResult3DModelController_NumberBlinker; }
namespace MoleMole::Config { class HollowResultConfigPageCamera; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Light; }

#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ADDGROUPMEMBERBYPOSITION_OFFSET UNITYSDK_OFFSET(0x1BD08570)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ADDGROUPMEMBER_OFFSET UNITYSDK_OFFSET(0x1BD085F0)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_BINK_OFFSET UNITYSDK_OFFSET(0x1BD07830)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_BUILDCHESSBOARD_OFFSET UNITYSDK_OFFSET(0x1BD067C0)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_DAALJDBPDJP_OFFSET UNITYSDK_OFFSET(0x1BD0AD40)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_DOAKEIPAICI_OFFSET UNITYSDK_OFFSET(0x1BD06940)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ENCPANIELLN_OFFSET UNITYSDK_OFFSET(0x1BD09EE0)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_FOPELOHPDML_OFFSET UNITYSDK_OFFSET(0x1BD09A60)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_GETNUMBERREGION_OFFSET UNITYSDK_OFFSET(0x1BD08910)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_GETRESULTPIECE_1_OFFSET UNITYSDK_OFFSET(0x1BD088B0)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_GETRESULTPIECE_OFFSET UNITYSDK_OFFSET(0x1BD08790)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_GET_NUMBERRESULT_OFFSET UNITYSDK_OFFSET(0x1BD05FF0)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_GOMCEMMMJAL_OFFSET UNITYSDK_OFFSET(0x1BD09C00)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_HEEPHMNNKJE_OFFSET UNITYSDK_OFFSET(0x1BD08C90)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_HFMLJFELAEI_OFFSET UNITYSDK_OFFSET(0x1BD06140)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_HLGCPENDBGF_OFFSET UNITYSDK_OFFSET(0x1BD08D40)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_INITCAMERA_OFFSET UNITYSDK_OFFSET(0x1BD07900)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_KGOCGJLCNMN_OFFSET UNITYSDK_OFFSET(0x1BD07990)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1BD06760)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_MGAOPKPDBGL_OFFSET UNITYSDK_OFFSET(0x1BD0AB80)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_MILPGMCMJCC_OFFSET UNITYSDK_OFFSET(0x1BD09AF0)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_MNDFOBPKDEF_OFFSET UNITYSDK_OFFSET(0x1BD0A260)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_NHKEIBEGOFN_OFFSET UNITYSDK_OFFSET(0x1BD06370)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_NKLDHIGLOPD_OFFSET UNITYSDK_OFFSET(0x1BD0A2E0)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_OFOHIKOACLB_OFFSET UNITYSDK_OFFSET(0x1BD074D0)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1BD06010)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1BD06200)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1BD06290)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1BD060A0)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1BD061B0)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_PCBHILANKDO_OFFSET UNITYSDK_OFFSET(0x1BD08FE0)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_REQFOCUSCONFIGGRID_OFFSET UNITYSDK_OFFSET(0x1BD07CF0)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_REQINITCAMERAANIM_OFFSET UNITYSDK_OFFSET(0x1BD08510)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_REQRESULTCAMERA_OFFSET UNITYSDK_OFFSET(0x1BD07C30)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_SET_NUMBERRESULT_OFFSET UNITYSDK_OFFSET(0x1BD06000)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1BD06300)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BD08AC0)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BD08970)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1BD08B10)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1BD08BA0)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1BD08C60)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1BD08C70)
#define MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1BD08C80)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowChessboardResult3DModelController_TypeDefinitionIndex = 78948;

	class UIHollowChessboardResult3DModelController : public ::MoleMole::UIBase3DModelController
	{
	public:
		static ::UnityEngine::Quaternion* StaticGet_OCDGJIDIGIH()
		{
			return (::UnityEngine::Quaternion*)Il2CppClass::FromTypeDefinitionIndex(UIHollowChessboardResult3DModelController_TypeDefinitionIndex)->GetStaticField(0xF2B0);
		}
		::System::Nullable_1<::System::Int32> _JFACNFIMLFP_k__BackingField; // 0x360
		::LDIDDHDFDMH* OLOBCKKJCOJ; // 0x368
		::MoleMole::UIHollowChessboardResult3DModelController_NumberBlinker* PPFPELFBJFL; // 0x370
		::System::Threading::CancellationTokenSource* GPKOIPJNFCE; // 0x378
		::GNJHJIICHBA* _view; // 0x380
		::System::Object* GINGAHEFLGF; // 0x388
		::Il2CppArray<::MoleMole::UIHollowChessPieceResult3DModelController*>* HGLIPGKJOCM; // 0x390
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UIHollowChessPieceResult3DModelController*>* LOGHCBIAPJP; // 0x398
		::MonoHollowResultPageConfig* JHGIBLBPCCG; // 0x3A0
		::JIAFIDOGJCP* DJPMGKNLPJG; // 0x3A8
		::MoleMole::Config::HollowResultConfigPageCamera* DPHFAMAACBN; // 0x3B0
		::MonoHollowResultPageConfig_ResutlLights* MFCJFPOAGHA; // 0x3B8
		::MoleMole::UIHollowChessboardResult3DModelController_LightLerpState DMKHGMPLPDA; // 0x3C0
		::System::Single HJMFMBNLIGL; // 0x3C4
		::System::Boolean BAOLELPBOMF; // 0x3C8
		::System::Byte _padding0[0x7];
		::UnityEngine::Light* Light_top; // 0x3D0
		::UnityEngine::Light* Light_bottom; // 0x3D8
		::UnityEngine::Light* Light_left; // 0x3E0
		::UnityEngine::Light* Light_right; // 0x3E8
		::System::Single OALIGODLHED; // 0x3F0
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* AALEKJGJMEG; // 0x3F8
		::System::Int32 ALJNGGHPHDJ; // 0x400
		::System::Int32 ONIAFMPOKDN; // 0x404
		::System::Int32 IMMFKEEOAOI; // 0x408
		::System::Int32 EBPOFKNDMOH; // 0x40C
		::System::Int32 DPDNIMNPPOF; // 0x410
		::System::Int32 LHOONMDOAIK; // 0x414
		::System::Object* DepthMatrix; // 0x418

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Nullable_1<::System::Int32> get_NumberResult()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_GET_NUMBERRESULT_OFFSET))(this);
		}

		::System::Void set_NumberResult(::System::Nullable_1<::System::Int32> value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_SET_NUMBERRESULT_OFFSET))(this, value);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void BuildChessboard(::MonoHollowResultPageConfig* config)
		{
			return ((::System::Void(*)(::PVOID, ::MonoHollowResultPageConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_BUILDCHESSBOARD_OFFSET))(this, config);
		}

		::System::Void Bink(::System::Single delayTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_BINK_OFFSET))(this, delayTime);
		}

		::System::Void InitCamera(::System::String* cameraKey)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_INITCAMERA_OFFSET))(this, cameraKey);
		}

		::System::Void ReqResultCamera(::System::Action* onDone)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_REQRESULTCAMERA_OFFSET))(this, onDone);
		}

		::System::Void ReqInitCameraAnim(::System::Action* onDone)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_REQINITCAMERAANIM_OFFSET))(this, onDone);
		}

		::System::Void ReqFocusConfigGrid(::System::Single screenRatioX, ::System::Single screenRatioY, ::System::Action* onDone)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_REQFOCUSCONFIGGRID_OFFSET))(this, screenRatioX, screenRatioY, onDone);
		}

		::System::Void AddGroupMember(::System::Int32 weight, ::System::Single radius, ::UnityEngine::Vector3 pos)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ADDGROUPMEMBER_OFFSET))(this, weight, radius, pos);
		}

		::System::Void AddGroupMemberByPosition(::UnityEngine::Vector3 pos)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ADDGROUPMEMBERBYPOSITION_OFFSET))(this, pos);
		}

		::MoleMole::UIHollowChessPieceResult3DModelController* GetResultPiece(::System::Int32 fullX, ::System::Int32 fullY)
		{
			return ((::MoleMole::UIHollowChessPieceResult3DModelController*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_GETRESULTPIECE_OFFSET))(this, fullX, fullY);
		}

		::MoleMole::UIHollowChessPieceResult3DModelController* GetResultPiece_1(::MoleMole::Vector2Int fullVec)
		{
			return ((::MoleMole::UIHollowChessPieceResult3DModelController*(*)(::PVOID, ::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_GETRESULTPIECE_1_OFFSET))(this, fullVec);
		}

		static ::System::Int32 GetNumberRegion(::System::Int32 regionCol, ::System::Int32 x, ::System::Int32 totalCol)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_GETNUMBERREGION_OFFSET))(regionCol, x, totalCol);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void DOAKEIPAICI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_DOAKEIPAICI_OFFSET))(this);
		}

		::System::Void OFOHIKOACLB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_OFOHIKOACLB_OFFSET))(this);
		}

		::System::Void PCBHILANKDO(::System::Int32 OBALMOLECNL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_PCBHILANKDO_OFFSET))(this, OBALMOLECNL);
		}

		::System::Void ENCPANIELLN(::System::Int32 OBALMOLECNL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_ENCPANIELLN_OFFSET))(this, OBALMOLECNL);
		}

		static ::System::Boolean HEEPHMNNKJE(::System::Object* NGGLKGKPNLJ, ::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_HEEPHMNNKJE_OFFSET))(NGGLKGKPNLJ, CLNKAKKJGIA, NOIBMFMJHLC);
		}

		::System::Void MNDFOBPKDEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_MNDFOBPKDEF_OFFSET))(this);
		}

		::System::Void NKLDHIGLOPD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_NKLDHIGLOPD_OFFSET))(this);
		}

		::System::Void NHKEIBEGOFN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_NHKEIBEGOFN_OFFSET))(this);
		}

		::System::Void GOMCEMMMJAL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_GOMCEMMMJAL_OFFSET))(this);
		}

		::System::Void MGAOPKPDBGL(::MonoHollowResultPageConfig_LightConfig MGCHIPOCFEC, ::MonoHollowResultPageConfig_LightConfig KDGLIEKCDJB, ::System::Single KFMBAPKDPDL)
		{
			return ((::System::Void(*)(::PVOID, ::MonoHollowResultPageConfig_LightConfig, ::MonoHollowResultPageConfig_LightConfig, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_MGAOPKPDBGL_OFFSET))(this, MGCHIPOCFEC, KDGLIEKCDJB, KFMBAPKDPDL);
		}

		::System::Void HFMLJFELAEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_HFMLJFELAEI_OFFSET))(this);
		}

		::MonoHollowResultPageConfig_BlinkConfigInfo* MILPGMCMJCC(::System::Int32 BIOCAHKFBAA)
		{
			return ((::MonoHollowResultPageConfig_BlinkConfigInfo*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_MILPGMCMJCC_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void KGOCGJLCNMN(::System::String* PFGDIGCJFBO)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_KGOCGJLCNMN_OFFSET))(this, PFGDIGCJFBO);
		}

		::System::Void HLGCPENDBGF(::System::Single EMLDLFPNBHN, ::System::Single JMAPMNEBDEO, ::UnityEngine::Color BGNJKHCLCCD, ::UnityEngine::Color LIBFHOHKMJL, ::UnityEngine::Color DOBJMHIOPPO, ::UnityEngine::Color JDFAKIDIIGE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_HLGCPENDBGF_OFFSET))(this, EMLDLFPNBHN, JMAPMNEBDEO, BGNJKHCLCCD, LIBFHOHKMJL, DOBJMHIOPPO, JDFAKIDIIGE);
		}

		static ::System::Void FOPELOHPDML(::System::Int32 GPBBLLJJGAN, ::System::Int32& GDNJHEHLDDO, ::System::Int32& CKDBJPBEPJC)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_FOPELOHPDML_OFFSET))(GPBBLLJJGAN, GDNJHEHLDDO, CKDBJPBEPJC);
		}

		::System::Void DAALJDBPDJP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARDRESULT3DMODELCONTROLLER_DAALJDBPDJP_OFFSET))(this);
		}
	};
}
