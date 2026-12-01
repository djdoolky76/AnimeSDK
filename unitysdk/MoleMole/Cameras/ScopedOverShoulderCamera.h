#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Cameras/OverShoulderCameraData.h"
#include "unitysdk/OHCPKCNHGON.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Cameras { class OverShoulderCameraConfig; }
namespace MoleMole::Cameras { class OverrideOverShoulderCameraConfig; }
namespace MoleMole::Utils { template <typename T> class TaskBasedEventCollection_1; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera { template <typename T> class CameraVariableSubModule_1; }
namespace PipelineCamera { template <typename T> class ICameraSubModuleBuilder_1; }
namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x1257A5E0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_ACNOBNLPCGM_OFFSET UNITYSDK_OFFSET(0x1257AC60)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_AIJOEAEAEOB_OFFSET UNITYSDK_OFFSET(0x1257B000)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_BAIFFPNDJIO_OFFSET UNITYSDK_OFFSET(0x1257E760)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_BFENFNDKLLL_OFFSET UNITYSDK_OFFSET(0x1257E250)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_CMEKNJBMOEC_OFFSET UNITYSDK_OFFSET(0x1257AD50)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_DFLBDMPHOHK_OFFSET UNITYSDK_OFFSET(0x1257AB00)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_DHJLOHBPODL_OFFSET UNITYSDK_OFFSET(0x1257B7E0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_DIAGPDNPIBP_OFFSET UNITYSDK_OFFSET(0x1257B260)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1257A6E0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_DPPPCMEKHBO_OFFSET UNITYSDK_OFFSET(0x1257DD50)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_ELCOLLBBJOO_OFFSET UNITYSDK_OFFSET(0x1257C190)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_ELMCKEKIHPC_1_OFFSET UNITYSDK_OFFSET(0x1257B750)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_ELMCKEKIHPC_OFFSET UNITYSDK_OFFSET(0x1257B690)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1257EB20)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FEBABLIPONC_1_OFFSET UNITYSDK_OFFSET(0x1257C0D0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FEBABLIPONC_OFFSET UNITYSDK_OFFSET(0x1257B090)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FOEDHKEEOFJ_OFFSET UNITYSDK_OFFSET(0x1257C030)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_GIGLLBBLNEL_1_OFFSET UNITYSDK_OFFSET(0x1257E650)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_GIGLLBBLNEL_OFFSET UNITYSDK_OFFSET(0x1257CF40)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_GOOIPPBKKJG_OFFSET UNITYSDK_OFFSET(0x1257E710)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_GOPEJEBCFGH_1_OFFSET UNITYSDK_OFFSET(0x1257D090)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_GOPEJEBCFGH_OFFSET UNITYSDK_OFFSET(0x1257CFD0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_IAHJAPJNBOD_OFFSET UNITYSDK_OFFSET(0x1257ADA0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_IBGBCAAPKLN_OFFSET UNITYSDK_OFFSET(0x1257D790)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_IFGFDLGLKOD_OFFSET UNITYSDK_OFFSET(0x1257E840)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_IIMJIMCGMDB_OFFSET UNITYSDK_OFFSET(0x1257AA20)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x1257B850)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_JAFPIJJPNAC_OFFSET UNITYSDK_OFFSET(0x1257E7D0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_JFHHIBDEJHA_OFFSET UNITYSDK_OFFSET(0x1257A930)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_JJAKIDNLEPI_OFFSET UNITYSDK_OFFSET(0x1257BDD0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_KBJHKDHHFNI_OFFSET UNITYSDK_OFFSET(0x1257E600)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_LIDFFABMPII_OFFSET UNITYSDK_OFFSET(0x1257CEE0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x1257D880)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_MEGILADBJIB_OFFSET UNITYSDK_OFFSET(0x1257B3C0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_MHKELNKDHFN_OFFSET UNITYSDK_OFFSET(0x1257D110)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_MMDKAICDEHB_OFFSET UNITYSDK_OFFSET(0x1257B120)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_NBIFFIGALCA_OFFSET UNITYSDK_OFFSET(0x1257E2B0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_NHFFAOIJCJP_OFFSET UNITYSDK_OFFSET(0x1257A410)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_NLDBBGDDHAO_OFFSET UNITYSDK_OFFSET(0x1257B180)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_NOBFJDFONAM_OFFSET UNITYSDK_OFFSET(0x1257AA60)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_PBOIIIBGMJG_OFFSET UNITYSDK_OFFSET(0x1257E490)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_PIABDMEPKBL_OFFSET UNITYSDK_OFFSET(0x1257E5B0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_PJDECMHLFOK_OFFSET UNITYSDK_OFFSET(0x1257B200)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_PPDBFCFCDGG_OFFSET UNITYSDK_OFFSET(0x1257DE70)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1257A920)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0x12579FF0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int ScopedOverShoulderCamera_TypeDefinitionIndex = 96115;

	class ScopedOverShoulderCamera : public ::System::Object
	{
	public:
		static ::System::UInt32* StaticGet_CreateCount()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(ScopedOverShoulderCamera_TypeDefinitionIndex)->GetStaticField(0x15860);
		}
		// static const ::CGALAPBFCOI PIPELINE_CAMERA_PRIORITY = 0x1; // 0x0
		::System::UInt32 _createCountIndex; // 0x10
		::System::Byte _padding0[0x4];
		::MoleMole::Utils::TaskBasedEventCollection_1<::System::Object*>* _events; // 0x18
		::System::Boolean _isCameraSetup; // 0x20
		::System::Boolean _blendInAimingEnabled; // 0x21
		::System::Byte _padding1[0x2];
		::System::Single _blendInTime; // 0x24
		::MoleMole::Cameras::OverShoulderCameraData _cameraData; // 0x28
		::PipelineCamera::CameraVariableSubModule_1<::PipelineCamera::WorldBasicCameraData>* _subModule; // 0x278
		::UnityEngine::Vector3 _lastVisualFocusPosition; // 0x280
		::System::Boolean _isInFocusTargetMode; // 0x28C
		::System::Byte _padding2[0x3];
		::UnityEngine::Vector3 _curFocusTargetPos; // 0x290
		::System::Single _focusTargetRotateDampSpeed; // 0x29C
		::MoleMole::Cameras::OverShoulderCameraConfig* _config; // 0x2A0
		::OHCPKCNHGON _context; // 0x2A8
		::MoleMole::Cameras::OverrideOverShoulderCameraConfig* _overrideConfig; // 0x3D8
		::System::Boolean _listenerOffsetApplied; // 0x3E0
		::System::Boolean _isMuteManualRotate; // 0x3E1

		::System::Void _ctor(::MoleMole::Cameras::OverShoulderCameraConfig* HBJOMBHDEDL, ::OHCPKCNHGON& JFOCNGJBBPF, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig* KMDCEKGFMFL, ::System::Action* JNHBHOAEICN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::OverShoulderCameraConfig*, ::OHCPKCNHGON&, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA__CTOR_OFFSET))(this, HBJOMBHDEDL, JFOCNGJBBPF, KMDCEKGFMFL, JNHBHOAEICN);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA__CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_DISPOSE_OFFSET))(this);
		}

		::UnityEngine::Vector3 JFHHIBDEJHA()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_JFHHIBDEJHA_OFFSET))(this);
		}

		::System::Boolean IIMJIMCGMDB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_IIMJIMCGMDB_OFFSET))(this);
		}

		::System::Void NOBFJDFONAM(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_NOBFJDFONAM_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Boolean DFLBDMPHOHK(::UnityEngine::Quaternion& AKGLNEIJBMM)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_DFLBDMPHOHK_OFFSET))(this, AKGLNEIJBMM);
		}

		::System::Void ACNOBNLPCGM(::System::Boolean ADEBADEAMLC, ::System::Single APEHEPFBIBB, ::System::Boolean KGCPGAFJMMP, ::System::Single NIMFMLEBGJM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_ACNOBNLPCGM_OFFSET))(this, ADEBADEAMLC, APEHEPFBIBB, KGCPGAFJMMP, NIMFMLEBGJM);
		}

		::System::Single CMEKNJBMOEC()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_CMEKNJBMOEC_OFFSET))(this);
		}

		::System::Single IAHJAPJNBOD(::System::Single IIJILLBLPPG, ::System::Single EFFKPFKHLOO, ::System::Single NNOHHBJEBKK)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_IAHJAPJNBOD_OFFSET))(this, IIJILLBLPPG, EFFKPFKHLOO, NNOHHBJEBKK);
		}

		::System::Single FEBABLIPONC(::MoleMole::Cameras::OverShoulderCameraConfig* HBJOMBHDEDL, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig* KMDCEKGFMFL, ::MoleMole::Cameras::CameraTrackBlending* LJNHPIMPLHE)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Cameras::OverShoulderCameraConfig*, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FEBABLIPONC_OFFSET))(this, HBJOMBHDEDL, KMDCEKGFMFL, LJNHPIMPLHE);
		}

		::System::Boolean MMDKAICDEHB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_MMDKAICDEHB_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::Single, ::System::Single> NLDBBGDDHAO(::UnityEngine::Vector3 KDGLIEKCDJB)
		{
			return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_NLDBBGDDHAO_OFFSET))(this, KDGLIEKCDJB);
		}

		::System::Void NHFFAOIJCJP(::MoleMole::Cameras::OverShoulderCameraConfig* HBJOMBHDEDL, ::OHCPKCNHGON& JFOCNGJBBPF, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig* KMDCEKGFMFL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::OverShoulderCameraConfig*, ::OHCPKCNHGON&, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_NHFFAOIJCJP_OFFSET))(this, HBJOMBHDEDL, JFOCNGJBBPF, KMDCEKGFMFL);
		}

		::System::Void PJDECMHLFOK(::System::Single NBEGCDAHBFN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_PJDECMHLFOK_OFFSET))(this, NBEGCDAHBFN);
		}

		::UnityEngine::Vector2 DIAGPDNPIBP(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_DIAGPDNPIBP_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH);
		}

		::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3> MEGILADBJIB(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH)
		{
			return ((::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_MEGILADBJIB_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH);
		}

		::System::String* ELMCKEKIHPC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_ELMCKEKIHPC_OFFSET))(this);
		}

		::System::String* DHJLOHBPODL()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_DHJLOHBPODL_OFFSET))(this);
		}

		::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> LHKBJKKDCAG)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_INCCCDJNING_OFFSET))(this, LHKBJKKDCAG);
		}

		::System::Boolean FOEDHKEEOFJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FOEDHKEEOFJ_OFFSET))(this);
		}

		::PipelineCamera::WorldBasicCameraData JJAKIDNLEPI(::System::Single JIFKLPMPILA)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_JJAKIDNLEPI_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Single AIJOEAEAEOB(::System::Single IIJILLBLPPG)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_AIJOEAEAEOB_OFFSET))(this, IIJILLBLPPG);
		}

		::System::Void ELCOLLBBJOO(::System::Boolean NPIPOKNMPLE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_ELCOLLBBJOO_OFFSET))(this, NPIPOKNMPLE);
		}

		::System::Boolean LIDFFABMPII()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_LIDFFABMPII_OFFSET))(this);
		}

		::System::Single GIGLLBBLNEL(::MoleMole::Cameras::OverShoulderCameraConfig* HBJOMBHDEDL, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig* KMDCEKGFMFL, ::MoleMole::Cameras::CameraTrackBlending* LJNHPIMPLHE)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Cameras::OverShoulderCameraConfig*, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_GIGLLBBLNEL_OFFSET))(this, HBJOMBHDEDL, KMDCEKGFMFL, LJNHPIMPLHE);
		}

		::System::String* GOPEJEBCFGH()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_GOPEJEBCFGH_OFFSET))(this);
		}

		::System::Void MHKELNKDHFN(::MoleMole::Cameras::OverShoulderCameraConfig*& HBJOMBHDEDL, ::OHCPKCNHGON& JFOCNGJBBPF, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*& KMDCEKGFMFL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::OverShoulderCameraConfig*&, ::OHCPKCNHGON&, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_MHKELNKDHFN_OFFSET))(this, HBJOMBHDEDL, JFOCNGJBBPF, KMDCEKGFMFL);
		}

		::UnityEngine::Vector3 IBGBCAAPKLN()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_IBGBCAAPKLN_OFFSET))(this);
		}

		::System::Void MDAKDILANJP(::MoleMole::Cameras::OverShoulderCameraConfig* HBJOMBHDEDL, ::OHCPKCNHGON& JFOCNGJBBPF, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig* KMDCEKGFMFL, ::PipelineCamera::CameraCommandSpawnSubModules*& HCELEKDDMFA, ::PipelineCamera::CameraCommandUnSpawnSubModules*& AGDJNKMLKAK)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::OverShoulderCameraConfig*, ::OHCPKCNHGON&, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_MDAKDILANJP_OFFSET))(this, HBJOMBHDEDL, JFOCNGJBBPF, KMDCEKGFMFL, HCELEKDDMFA, AGDJNKMLKAK);
		}

		::System::Boolean BFENFNDKLLL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_BFENFNDKLLL_OFFSET))(this);
		}

		::System::Single NBIFFIGALCA()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_NBIFFIGALCA_OFFSET))(this);
		}

		::System::Void PBOIIIBGMJG(::System::Boolean FHFAEOPCFFH, ::UnityEngine::Vector3 JHKINKBIKDN, ::System::Single PPIMNEAEPPA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_PBOIIIBGMJG_OFFSET))(this, FHFAEOPCFFH, JHKINKBIKDN, PPIMNEAEPPA);
		}

		::System::Boolean PIABDMEPKBL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_PIABDMEPKBL_OFFSET))(this);
		}

		::MoleMole::Cameras::OverShoulderCameraConfig* KBJHKDHHFNI()
		{
			return ((::MoleMole::Cameras::OverShoulderCameraConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_KBJHKDHHFNI_OFFSET))(this);
		}

		::System::String* GOPEJEBCFGH_1(::MoleMole::Cameras::OverShoulderCameraConfig* HBJOMBHDEDL, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig* KMDCEKGFMFL, ::MoleMole::Cameras::CameraTrackBlending* LJNHPIMPLHE)
		{
			return ((::System::String*(*)(::PVOID, ::MoleMole::Cameras::OverShoulderCameraConfig*, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_GOPEJEBCFGH_1_OFFSET))(this, HBJOMBHDEDL, KMDCEKGFMFL, LJNHPIMPLHE);
		}

		::System::Single GIGLLBBLNEL_1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_GIGLLBBLNEL_1_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid ABINEGELPNO(::MoleMole::Cameras::OverShoulderCameraConfig* HBJOMBHDEDL, ::OHCPKCNHGON JFOCNGJBBPF, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig* KMDCEKGFMFL, ::System::Action* JNHBHOAEICN)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Cameras::OverShoulderCameraConfig*, ::OHCPKCNHGON, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_ABINEGELPNO_OFFSET))(this, HBJOMBHDEDL, JFOCNGJBBPF, KMDCEKGFMFL, JNHBHOAEICN);
		}

		::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>* PPDBFCFCDGG(::MoleMole::Cameras::OverShoulderCameraConfig* KGKPEAFMJNE, ::OHCPKCNHGON& ENHOJPOKMKB)
		{
			return ((::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID, ::MoleMole::Cameras::OverShoulderCameraConfig*, ::OHCPKCNHGON&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_PPDBFCFCDGG_OFFSET))(this, KGKPEAFMJNE, ENHOJPOKMKB);
		}

		::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>* DPPPCMEKHBO(::MoleMole::Cameras::OverShoulderCameraConfig* KGKPEAFMJNE, ::OHCPKCNHGON& ENHOJPOKMKB)
		{
			return ((::PipelineCamera::ICameraSubModuleBuilder_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID, ::MoleMole::Cameras::OverShoulderCameraConfig*, ::OHCPKCNHGON&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_DPPPCMEKHBO_OFFSET))(this, KGKPEAFMJNE, ENHOJPOKMKB);
		}

		::System::Void GOOIPPBKKJG(::System::Boolean EICANEFEHOE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_GOOIPPBKKJG_OFFSET))(this, EICANEFEHOE);
		}

		::System::Void BAIFFPNDJIO(::UnityEngine::Quaternion GPFCLIJHAMB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_BAIFFPNDJIO_OFFSET))(this, GPFCLIJHAMB);
		}

		::System::Void JAFPIJJPNAC(::UnityEngine::Vector3 LHCBBLIBCLL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_JAFPIJJPNAC_OFFSET))(this, LHCBBLIBCLL);
		}

		::System::Single FEBABLIPONC_1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FEBABLIPONC_1_OFFSET))(this);
		}

		::System::String* ELMCKEKIHPC_1(::MoleMole::Cameras::OverShoulderCameraConfig* HBJOMBHDEDL, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig* KMDCEKGFMFL, ::MoleMole::Cameras::CameraTrackBlending* LJNHPIMPLHE)
		{
			return ((::System::String*(*)(::PVOID, ::MoleMole::Cameras::OverShoulderCameraConfig*, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_ELMCKEKIHPC_1_OFFSET))(this, HBJOMBHDEDL, KMDCEKGFMFL, LJNHPIMPLHE);
		}

		::PipelineCamera::ScopedDelegateHandle IFGFDLGLKOD(::MoleMole::Cameras::OverShoulderCameraConfig* HBJOMBHDEDL, ::OHCPKCNHGON& JFOCNGJBBPF, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig* KMDCEKGFMFL)
		{
			return ((::PipelineCamera::ScopedDelegateHandle(*)(::PVOID, ::MoleMole::Cameras::OverShoulderCameraConfig*, ::OHCPKCNHGON&, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_IFGFDLGLKOD_OFFSET))(this, HBJOMBHDEDL, JFOCNGJBBPF, KMDCEKGFMFL);
		}

		static ::MoleMole::Cameras::ScopedOverShoulderCamera* FCMCFAJKCED(::MoleMole::Cameras::OverShoulderCameraConfig* HBJOMBHDEDL, ::OHCPKCNHGON& JFOCNGJBBPF, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig* KMDCEKGFMFL, ::System::Action* JNHBHOAEICN)
		{
			return ((::MoleMole::Cameras::ScopedOverShoulderCamera*(*)(::MoleMole::Cameras::OverShoulderCameraConfig*, ::OHCPKCNHGON&, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FCMCFAJKCED_OFFSET))(HBJOMBHDEDL, JFOCNGJBBPF, KMDCEKGFMFL, JNHBHOAEICN);
		}
	};
}
