#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJLMHHMKLIH.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/Cinemachine/CinemachineVirtualCameraBase.h"
#include "unitysdk/EOLCFMGOKGF.h"
#include "unitysdk/LAMJPJGEOHE.h"
#include "unitysdk/MoleMole/Cameras/NapActionVirtualStateDrivenCamera_Instruction.h"
#include "unitysdk/NDLECNFFBEM.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"

class GKDONHBHEPK;
namespace Cinemachine { class ICinemachineCamera; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_AAPGCIFPIBG_OFFSET UNITYSDK_OFFSET(0x1BE7B2F0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ABHAMOLPAKI_OFFSET UNITYSDK_OFFSET(0x1BE7B3A0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1BE7B470)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_BBMHIHKKEMI_OFFSET UNITYSDK_OFFSET(0x1BE7B6D0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_BEHNIMOMDPD_OFFSET UNITYSDK_OFFSET(0x1BE7B480)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_CAGHJKBBFLJ_OFFSET UNITYSDK_OFFSET(0x1BE7B340)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_CELDLMGAAPA_OFFSET UNITYSDK_OFFSET(0x1BE77560)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x1BE77820)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_FORCECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x1BE772D0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0x1BE79110)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_CHILDCAMERAS_OFFSET UNITYSDK_OFFSET(0x1BE7A7A0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x1BE77100)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_FOLLOW_OFFSET UNITYSDK_OFFSET(0x1BE77380)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_FRAMECOUNT_OFFSET UNITYSDK_OFFSET(0x1BE77090)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_LIVECHILD_OFFSET UNITYSDK_OFFSET(0x1BE77260)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_LOOKAT_OFFSET UNITYSDK_OFFSET(0x1BE77360)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_NAPCAMERAMOVESTATE_OFFSET UNITYSDK_OFFSET(0x1BE770A0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_STATE_OFFSET UNITYSDK_OFFSET(0x1BE77330)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GKLPGIDMOJK_OFFSET UNITYSDK_OFFSET(0x1BE79FC0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_HAHKKHJKECN_OFFSET UNITYSDK_OFFSET(0x1BE798F0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_HKKEAEPOENB_OFFSET UNITYSDK_OFFSET(0x1BE7B6E0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_IBCKGJPEOGK_OFFSET UNITYSDK_OFFSET(0x1BE79940)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_IDKFJBEIJID_OFFSET UNITYSDK_OFFSET(0x1BE7B300)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_INTERNALUPDATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x1BE77B10)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ISLIVECHILD_OFFSET UNITYSDK_OFFSET(0x1BE77270)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_JLCLCIMEIMG_OFFSET UNITYSDK_OFFSET(0x1BE7B7D0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_KDGGNMDPELG_OFFSET UNITYSDK_OFFSET(0x1BE7B350)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_KGFCIJBEDOE_OFFSET UNITYSDK_OFFSET(0x1BE7A570)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1BE7BA40)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1BE7A5D0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1BE7A250)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0x1BE773A0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ONTRANSFORMCHILDRENCHANGED_OFFSET UNITYSDK_OFFSET(0x1BE7A730)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0x1BE77A20)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_PLNJOPBBAOC_OFFSET UNITYSDK_OFFSET(0x1BE7B2E0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_PPKMEDCBCEM_OFFSET UNITYSDK_OFFSET(0x1BE7A0C0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_SET_FOLLOW_OFFSET UNITYSDK_OFFSET(0x1BE77390)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_SET_LIVECHILD_OFFSET UNITYSDK_OFFSET(0x1BE77250)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_SET_LOOKAT_OFFSET UNITYSDK_OFFSET(0x1BE77370)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_TRYOVERRIDECAMERASHOTBLENDOUT_OFFSET UNITYSDK_OFFSET(0x1BE79180)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_UPDATEPARENTCAMERAMOVE_OFFSET UNITYSDK_OFFSET(0x1BE7ACD0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_VALIDATEINSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0x1BE7A7C0)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BE7B130)
#define MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE7AE10)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int NapActionVirtualStateDrivenCamera_TypeDefinitionIndex = 56104;

	class NapActionVirtualStateDrivenCamera : public ::Cinemachine::CinemachineVirtualCameraBase
	{
	public:
		static ::EOLCFMGOKGF* StaticGet_NIHAKMMKAEF()
		{
			return (::EOLCFMGOKGF*)Il2CppClass::FromTypeDefinitionIndex(NapActionVirtualStateDrivenCamera_TypeDefinitionIndex)->GetStaticField(0x49880);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_MKCCDHMKFJO()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NapActionVirtualStateDrivenCamera_TypeDefinitionIndex)->GetStaticField(0x498B8);
		}
		static ::System::Single* StaticGet_DebugOverrideAlpha()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NapActionVirtualStateDrivenCamera_TypeDefinitionIndex)->GetStaticField(0x11EF0);
		}
		static ::UnityEngine::Quaternion* StaticGet_DebugOverrideRotation()
		{
			return (::UnityEngine::Quaternion*)Il2CppClass::FromTypeDefinitionIndex(NapActionVirtualStateDrivenCamera_TypeDefinitionIndex)->GetStaticField(0x11EF4);
		}
		static ::System::Boolean* StaticGet_DebugOverride()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapActionVirtualStateDrivenCamera_TypeDefinitionIndex)->GetStaticField(0x11F04);
		}
		static ::UnityEngine::Vector3* StaticGet_DebugOverridePosition()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(NapActionVirtualStateDrivenCamera_TypeDefinitionIndex)->GetStaticField(0x11F08);
		}
		::UnityEngine::Transform* m_LookAt; // 0x68
		::UnityEngine::Transform* m_Follow; // 0x70
		::System::Boolean m_ShowDebugText; // 0x78
		::System::Byte _padding0[0x7];
		::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* m_ChildCameras; // 0x80
		::System::Int32 _PJONFFLILMI_k__BackingField; // 0x88
		::System::Byte _padding1[0x4];
		::Il2CppArray<::System::Object*>* m_Instructions; // 0x90
		::Il2CppArray<::System::Object*>* m_ParentCameraMove; // 0x98
		::GKDONHBHEPK* BCMCLLGOMBF; // 0xA0
		::System::Nullable_1<::System::Object*> JBJPHAHCOJC; // 0xA8
		::System::Byte _padding2[0x20];
		::Cinemachine::ICinemachineCamera* _AOLGJGMNOGL_k__BackingField; // 0xD0
		::Cinemachine::ICinemachineCamera* _GIAPGJOCMBB_k__BackingField; // 0xD8
		::Cinemachine::CameraState FIKOKGDMNDC; // 0xE0
		::System::Single PFMFMAOHAKP; // 0x1C8
		::System::Byte _padding3[0x4];
		::MoleMole::Cameras::NapActionVirtualStateDrivenCamera_Instruction LCFAFLFBLKC; // 0x1D0
		::System::Single IKAHJOHCDLO; // 0x1E8
		::System::Byte _padding4[0x4];
		::MoleMole::Cameras::NapActionVirtualStateDrivenCamera_Instruction CPHOFMHALOA; // 0x1F0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* MPFELHGMDCA; // 0x208
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* LAMDMOHBPLB; // 0x210

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA__CCTOR_OFFSET))();
		}

		::System::Int32 get_FrameCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_FRAMECOUNT_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* get_NapCameraMoveState()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_NAPCAMERAMOVESTATE_OFFSET))(this);
		}

		::System::String* get_Description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_LiveChild(::Cinemachine::ICinemachineCamera* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ICinemachineCamera*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_SET_LIVECHILD_OFFSET))(this, HNKPIJBBEMN);
		}

		::Cinemachine::ICinemachineCamera* get_LiveChild()
		{
			return ((::Cinemachine::ICinemachineCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_LIVECHILD_OFFSET))(this);
		}

		::System::Boolean IsLiveChild(::Cinemachine::ICinemachineCamera* PJHFNAOEGAP, ::System::Boolean LOGEFOMNEFD)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ICinemachineCamera*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ISLIVECHILD_OFFSET))(this, PJHFNAOEGAP, LOGEFOMNEFD);
		}

		::System::Void ForceCameraState(::Cinemachine::CameraState& BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_FORCECAMERASTATE_OFFSET))(this, BAOFJNDGGCL);
		}

		::Cinemachine::CameraState get_State()
		{
			return ((::Cinemachine::CameraState(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_STATE_OFFSET))(this);
		}

		::UnityEngine::Transform* get_LookAt()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_LOOKAT_OFFSET))(this);
		}

		::System::Void set_LookAt(::UnityEngine::Transform* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_SET_LOOKAT_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Transform* get_Follow()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_FOLLOW_OFFSET))(this);
		}

		::System::Void set_Follow(::UnityEngine::Transform* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_SET_FOLLOW_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void OnTargetObjectWarped(::UnityEngine::Transform* KDGLIEKCDJB, ::UnityEngine::Vector3 CNFMLAODBOO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ONTARGETOBJECTWARPED_OFFSET))(this, KDGLIEKCDJB, CNFMLAODBOO);
		}

		::System::Void ForceCameraPosition(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Quaternion AKGLNEIJBMM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_FORCECAMERAPOSITION_OFFSET))(this, LHCBBLIBCLL, AKGLNEIJBMM);
		}

		::System::Void OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* HMLEDLPAGFA, ::UnityEngine::Vector3 FLBLDMNCAFL, ::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ONTRANSITIONFROMCAMERA_OFFSET))(this, HMLEDLPAGFA, FLBLDMNCAFL, JIFKLPMPILA);
		}

		::System::Void ForceUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_FORCEUPDATE_OFFSET))(this);
		}

		::BJLMHHMKLIH TryOverrideCameraShotBlendOut(::NDLECNFFBEM FNOICCCGHAL, ::System::UInt32 NBJJFEPEJPD, ::Cinemachine::CinemachineBlendDefinition& PCPGMDMBPPL)
		{
			return ((::BJLMHHMKLIH(*)(::PVOID, ::NDLECNFFBEM, ::System::UInt32, ::Cinemachine::CinemachineBlendDefinition&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_TRYOVERRIDECAMERASHOTBLENDOUT_OFFSET))(this, FNOICCCGHAL, NBJJFEPEJPD, PCPGMDMBPPL);
		}

		::System::Void InternalUpdateCameraState(::UnityEngine::Vector3 FLBLDMNCAFL, ::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_INTERNALUPDATECAMERASTATE_OFFSET))(this, FLBLDMNCAFL, JIFKLPMPILA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnTransformChildrenChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ONTRANSFORMCHILDRENCHANGED_OFFSET))(this);
		}

		::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* get_ChildCameras()
		{
			return ((::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GET_CHILDCAMERAS_OFFSET))(this);
		}

		::System::Void ValidateInstructions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_VALIDATEINSTRUCTIONS_OFFSET))(this);
		}

		::System::Void UpdateParentCameraMove(::System::Collections::Generic::List_1<::System::String*>* HGCEFCLCACB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_UPDATEPARENTCAMERAMOVE_OFFSET))(this, HGCEFCLCACB);
		}

		::Cinemachine::ICinemachineCamera* PLNJOPBBAOC()
		{
			return ((::Cinemachine::ICinemachineCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_PLNJOPBBAOC_OFFSET))(this);
		}

		::System::Boolean AAPGCIFPIBG(::Cinemachine::ICinemachineCamera* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ICinemachineCamera*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_AAPGCIFPIBG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::String* IDKFJBEIJID()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_IDKFJBEIJID_OFFSET))(this);
		}

		::System::Void KGFCIJBEDOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_KGFCIJBEDOE_OFFSET))(this);
		}

		::System::Void CAGHJKBBFLJ(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_CAGHJKBBFLJ_OFFSET))(this, HNKPIJBBEMN);
		}

		static ::System::Boolean GKLPGIDMOJK(::Cinemachine::ICinemachineCamera* BAJIANBHCAK, ::Cinemachine::ICinemachineCamera* PGBNONPBAJP)
		{
			return ((::System::Boolean(*)(::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_GKLPGIDMOJK_OFFSET))(BAJIANBHCAK, PGBNONPBAJP);
		}

		::System::Void KDGGNMDPELG(::Cinemachine::ICinemachineCamera* JHCNJMPAMGC, ::UnityEngine::Vector3 HKHKMBJKEBI, ::System::Single JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_KDGGNMDPELG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void CELDLMGAAPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_CELDLMGAAPA_OFFSET))(this);
		}

		::System::Void PPKMEDCBCEM(::Cinemachine::CinemachineVirtualCameraBase* JADDNBOGFBE)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_PPKMEDCBCEM_OFFSET))(this, JADDNBOGFBE);
		}

		::System::Void ABHAMOLPAKI(::UnityEngine::Transform* JHCNJMPAMGC, ::UnityEngine::Vector3 HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ABHAMOLPAKI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::Cinemachine::CinemachineVirtualCameraBase* IBCKGJPEOGK()
		{
			return ((::Cinemachine::CinemachineVirtualCameraBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_IBCKGJPEOGK_OFFSET))(this);
		}

		::System::Void ALNPHNFEABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_ALNPHNFEABH_OFFSET))(this);
		}

		::System::Void BEHNIMOMDPD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_BEHNIMOMDPD_OFFSET))(this);
		}

		static ::LAMJPJGEOHE HAHKKHJKECN(::NDLECNFFBEM FNOICCCGHAL)
		{
			return ((::LAMJPJGEOHE(*)(::NDLECNFFBEM))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_HAHKKHJKECN_OFFSET))(FNOICCCGHAL);
		}

		::System::Void BBMHIHKKEMI(::Cinemachine::ICinemachineCamera* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ICinemachineCamera*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_BBMHIHKKEMI_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void HKKEAEPOENB(::UnityEngine::Vector3 JHCNJMPAMGC, ::UnityEngine::Quaternion HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_HKKEAEPOENB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		static ::EOLCFMGOKGF JLCLCIMEIMG()
		{
			return ((::EOLCFMGOKGF(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_JLCLCIMEIMG_OFFSET))();
		}

		::System::Void MBBEMCLONGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPACTIONVIRTUALSTATEDRIVENCAMERA_MBBEMCLONGF_OFFSET))(this);
		}
	};
}
