#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Variable_1.h"
#include "unitysdk/Foundation/Variable_2.h"
#include "unitysdk/JFMAONHPIFC.h"
#include "unitysdk/MoleMole/Cameras/OverShoulderCameraAxisState.h"
#include "unitysdk/OHCPKCNHGON.h"
#include "unitysdk/PipelineCamera/EulerRotation.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Cameras { class OverShoulderCameraConfig; }
namespace MoleMole::Cameras { class OverrideOverShoulderCameraConfig; }

#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_ACNOBNLPCGM_OFFSET UNITYSDK_OFFSET(0x7B58E0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_AEGNPOJHCLL_OFFSET UNITYSDK_OFFSET(0x7B5A10)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_AHBIGGGHJGD_OFFSET UNITYSDK_OFFSET(0x7B5990)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_AKCIHKLADAB_OFFSET UNITYSDK_OFFSET(0x149362E0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_BAIFFPNDJIO_OFFSET UNITYSDK_OFFSET(0x7B5AB0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_BMMKHOLFJKO_OFFSET UNITYSDK_OFFSET(0x7B57A0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_CILCEDANNEC_OFFSET UNITYSDK_OFFSET(0x7B6010)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_CJEICCOOKNA_OFFSET UNITYSDK_OFFSET(0x7B5820)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_DELCCNGAKAF_OFFSET UNITYSDK_OFFSET(0x7B6050)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_EJPBCAJPADF_OFFSET UNITYSDK_OFFSET(0x7B5C00)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_ENJDHMACGOM_OFFSET UNITYSDK_OFFSET(0x7B6040)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_FBGJOKMMAOJ_OFFSET UNITYSDK_OFFSET(0x7B5800)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_FCMALLCACFB_OFFSET UNITYSDK_OFFSET(0x7B5810)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x7B5700)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_GET_ISINFOCUSTARGETMODE_OFFSET UNITYSDK_OFFSET(0x7B5730)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_GET_OVERRIDEBLENDIN_OFFSET UNITYSDK_OFFSET(0x7B5710)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_GET_OVERRIDEBLENDOUT_OFFSET UNITYSDK_OFFSET(0x7B5720)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_GET_OVERRIDECONFIG_OFFSET UNITYSDK_OFFSET(0x41AF20)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_GNNKPOEDONJ_OFFSET UNITYSDK_OFFSET(0x7B5E80)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_HGNEECBEHOO_OFFSET UNITYSDK_OFFSET(0x1493A320)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_HNKMKNBBCNJ_OFFSET UNITYSDK_OFFSET(0x7B5770)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_IBGBCAAPKLN_OFFSET UNITYSDK_OFFSET(0x7B5D70)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_IKJOAMIKFKO_OFFSET UNITYSDK_OFFSET(0x7B5EE0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_JFHHIBDEJHA_OFFSET UNITYSDK_OFFSET(0x7B5840)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_JHICGHFDNMH_OFFSET UNITYSDK_OFFSET(0x14938DD0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x7B5AE0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_JJOBDCFJHKO_OFFSET UNITYSDK_OFFSET(0x7B5BD0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_JLDHBBBHOPG_OFFSET UNITYSDK_OFFSET(0x7B5EF0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KBNPEOEIPEH_1_OFFSET UNITYSDK_OFFSET(0x14938F70)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KBNPEOEIPEH_OFFSET UNITYSDK_OFFSET(0x14938E40)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KIDBDHAJGGP_OFFSET UNITYSDK_OFFSET(0x7B57F0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KJJPMCOBGBG_OFFSET UNITYSDK_OFFSET(0x7B57E0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KNMECOLKFHM_OFFSET UNITYSDK_OFFSET(0x7B5C10)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_LFIPNPPKIKH_OFFSET UNITYSDK_OFFSET(0x7B5AD0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_NDPLJLLHHOK_OFFSET UNITYSDK_OFFSET(0x7B5F00)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_NLDBBGDDHAO_OFFSET UNITYSDK_OFFSET(0x7B57B0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_OLHDNOMKCFO_OFFSET UNITYSDK_OFFSET(0x7B5E10)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_PBOIIIBGMJG_OFFSET UNITYSDK_OFFSET(0x7B5CC0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_PGOLLINFGPB_OFFSET UNITYSDK_OFFSET(0x7B5BE0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_PJDECMHLFOK_OFFSET UNITYSDK_OFFSET(0x7B5BF0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7B5740)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int OverShoulderCameraData_TypeDefinitionIndex = 61828;

	struct alignas(8) OverShoulderCameraData
	{
		::PipelineCamera::EulerRotation _cameraRotation; // 0x10
		::Foundation::Variable_2<::UnityEngine::Vector3, ::JFMAONHPIFC> _characterPosition; // 0x58
		::System::Byte _padding0[0x18];
		::System::Single _startFov; // 0x78
		::System::Single _currentFov; // 0x7C
		::UnityEngine::Vector3 _dampingTargetPosition; // 0x80
		::System::Byte _padding1[0x4];
		::MoleMole::Cameras::OverShoulderCameraConfig* _config; // 0x90
		::MoleMole::Cameras::OverrideOverShoulderCameraConfig* _overrideConfig; // 0x98
		::MoleMole::Cameras::CameraTrackBlending* _overrideBlendIn; // 0xA0
		::MoleMole::Cameras::CameraTrackBlending* _overrideBlendOut; // 0xA8
		::System::Boolean _enableYawAngleLimit; // 0xB0
		::System::Byte _padding2[0x7];
		::Foundation::Variable_1<::System::Single> _centerYawAngle; // 0xB8
		::System::Byte _padding3[0x10];
		::System::Single _yawAngleLimitThreshold; // 0xD0
		::System::Boolean _enableYawAngleLimitMinMax; // 0xD4
		::System::Byte _padding4[0x3];
		::System::Single _yawAngleLimitLeft; // 0xD8
		::System::Single _yawAngleLimitRight; // 0xDC
		::MoleMole::Cameras::OverShoulderCameraAxisState _xAxisState; // 0xE0
		::MoleMole::Cameras::OverShoulderCameraAxisState _yAxisState; // 0xEC
		::System::Boolean _isInFocusTargetMode; // 0xF8
		::System::Byte _padding5[0x3];
		::UnityEngine::Vector3 _curFocusTargetPos; // 0xFC
		::System::Single _focusTargetRotateDampSpeed; // 0x108
		::System::Byte _padding6[0x4];
		::OHCPKCNHGON _context; // 0x110
		::UnityEngine::Vector3 _xzDampingVelocity; // 0x240
		::System::Single _yDampingVelocity; // 0x24C
		::UnityEngine::Vector3 _lastPositionDampingCharacterPosition; // 0x250
		::System::Boolean _hasLastPositionDampingCharacterPosition; // 0x25C

		::System::Void _ctor(::MoleMole::Cameras::OverShoulderCameraConfig* HBJOMBHDEDL, ::UnityEngine::Quaternion LODMFGKOLBP, ::System::Single GIAPJIJPLND, ::OHCPKCNHGON& JFOCNGJBBPF, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*& KMDCEKGFMFL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::OverShoulderCameraConfig*, ::UnityEngine::Quaternion, ::System::Single, ::OHCPKCNHGON&, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA__CTOR_OFFSET))(this, HBJOMBHDEDL, LODMFGKOLBP, GIAPJIJPLND, JFOCNGJBBPF, KMDCEKGFMFL);
		}

		::MoleMole::Cameras::OverShoulderCameraConfig* get_Config()
		{
			return ((::MoleMole::Cameras::OverShoulderCameraConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_GET_CONFIG_OFFSET))(this);
		}

		::MoleMole::Cameras::OverrideOverShoulderCameraConfig* get_OverrideConfig()
		{
			return ((::MoleMole::Cameras::OverrideOverShoulderCameraConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_GET_OVERRIDECONFIG_OFFSET))(this);
		}

		::MoleMole::Cameras::CameraTrackBlending* get_OverrideBlendIn()
		{
			return ((::MoleMole::Cameras::CameraTrackBlending*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_GET_OVERRIDEBLENDIN_OFFSET))(this);
		}

		::MoleMole::Cameras::CameraTrackBlending* get_OverrideBlendOut()
		{
			return ((::MoleMole::Cameras::CameraTrackBlending*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_GET_OVERRIDEBLENDOUT_OFFSET))(this);
		}

		::System::Boolean get_IsInFocusTargetMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_GET_ISINFOCUSTARGETMODE_OFFSET))(this);
		}

		::System::Nullable_1<::PipelineCamera::WorldBasicCameraData> HNKMKNBBCNJ(::PipelineCamera::WorldBasicCameraData& PCKNPMEHFHH, ::UnityEngine::Vector3 KDGLIEKCDJB)
		{
			return ((::System::Nullable_1<::PipelineCamera::WorldBasicCameraData>(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_HNKMKNBBCNJ_OFFSET))(this, PCKNPMEHFHH, KDGLIEKCDJB);
		}

		::UnityEngine::Vector2 BMMKHOLFJKO(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_BMMKHOLFJKO_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH);
		}

		::System::ValueTuple_2<::System::Single, ::System::Single> NLDBBGDDHAO(::UnityEngine::Vector3 KDGLIEKCDJB)
		{
			return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_NLDBBGDDHAO_OFFSET))(this, KDGLIEKCDJB);
		}

		::System::Single KJJPMCOBGBG()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KJJPMCOBGBG_OFFSET))(this);
		}

		::System::Void KIDBDHAJGGP(::PipelineCamera::WorldBasicCameraData& KOBJPNJNKAA)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KIDBDHAJGGP_OFFSET))(this, KOBJPNJNKAA);
		}

		::System::Void FBGJOKMMAOJ(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_FBGJOKMMAOJ_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Boolean FCMALLCACFB(::System::Single& PGINDNEFNOB, ::System::Single& ILPPOFPJFKA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_FCMALLCACFB_OFFSET))(this, PGINDNEFNOB, ILPPOFPJFKA);
		}

		::PipelineCamera::WorldBasicCameraData CJEICCOOKNA(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_CJEICCOOKNA_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH);
		}

		::UnityEngine::Vector3 JFHHIBDEJHA()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_JFHHIBDEJHA_OFFSET))(this);
		}

		::System::Void ACNOBNLPCGM(::System::Boolean ADEBADEAMLC, ::System::Single APEHEPFBIBB, ::System::Boolean KGCPGAFJMMP, ::System::Single NIMFMLEBGJM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_ACNOBNLPCGM_OFFSET))(this, ADEBADEAMLC, APEHEPFBIBB, KGCPGAFJMMP, NIMFMLEBGJM);
		}

		static ::System::Boolean AKCIHKLADAB(::UnityEngine::Vector3& OOEINANKIPM, ::UnityEngine::Vector3& MFMLBEIIHKG, ::UnityEngine::Vector3 BKNHALLKKIO, ::UnityEngine::Vector3 KOKIIODFOFM, ::System::Single COFCJLPLKEO, ::UnityEngine::Vector3 DMDJJGEDFJC)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_AKCIHKLADAB_OFFSET))(OOEINANKIPM, MFMLBEIIHKG, BKNHALLKKIO, KOKIIODFOFM, COFCJLPLKEO, DMDJJGEDFJC);
		}

		::UnityEngine::Vector3 AHBIGGGHJGD()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_AHBIGGGHJGD_OFFSET))(this);
		}

		::System::Void AEGNPOJHCLL(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_AEGNPOJHCLL_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void BAIFFPNDJIO(::UnityEngine::Quaternion GPFCLIJHAMB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_BAIFFPNDJIO_OFFSET))(this, GPFCLIJHAMB);
		}

		::System::Void LFIPNPPKIKH(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_LFIPNPPKIKH_OFFSET))(this, JIFKLPMPILA);
		}

		::UnityEngine::Quaternion JJCHOBDAPPK()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_JJCHOBDAPPK_OFFSET))(this);
		}

		::System::Void JJOBDCFJHKO(::System::Single JIFKLPMPILA, ::System::Single& HLILGDPNNPC, ::System::Single& EBKCIBBAGJA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_JJOBDCFJHKO_OFFSET))(this, JIFKLPMPILA, HLILGDPNNPC, EBKCIBBAGJA);
		}

		::System::Void PGOLLINFGPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_PGOLLINFGPB_OFFSET))(this);
		}

		static ::UnityEngine::Vector2 KBNPEOEIPEH(::UnityEngine::Vector2 KGOMBBLLFFJ, ::UnityEngine::Vector2 NFLGGFIFIJO, ::System::Single ADJJCILLJPH, ::System::Single JIFKLPMPILA)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KBNPEOEIPEH_OFFSET))(KGOMBBLLFFJ, NFLGGFIFIJO, ADJJCILLJPH, JIFKLPMPILA);
		}

		static ::System::Single JHICGHFDNMH(::System::Single IJHAOFLDAKM)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_JHICGHFDNMH_OFFSET))(IJHAOFLDAKM);
		}

		::System::Void PJDECMHLFOK(::System::Single NBEGCDAHBFN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_PJDECMHLFOK_OFFSET))(this, NBEGCDAHBFN);
		}

		::System::Single EJPBCAJPADF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_EJPBCAJPADF_OFFSET))(this);
		}

		::PipelineCamera::WorldBasicCameraData KNMECOLKFHM(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KNMECOLKFHM_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH);
		}

		static ::System::Single KBNPEOEIPEH_1(::System::Single KGOMBBLLFFJ, ::System::Single NFLGGFIFIJO, ::System::Single ADJJCILLJPH, ::System::Single JIFKLPMPILA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_KBNPEOEIPEH_1_OFFSET))(KGOMBBLLFFJ, NFLGGFIFIJO, ADJJCILLJPH, JIFKLPMPILA);
		}

		::System::Void PBOIIIBGMJG(::System::Boolean FHFAEOPCFFH, ::UnityEngine::Vector3 JHKINKBIKDN, ::System::Single PPIMNEAEPPA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_PBOIIIBGMJG_OFFSET))(this, FHFAEOPCFFH, JHKINKBIKDN, PPIMNEAEPPA);
		}

		::UnityEngine::Vector3 IBGBCAAPKLN()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_IBGBCAAPKLN_OFFSET))(this);
		}

		::System::Void OLHDNOMKCFO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_OLHDNOMKCFO_OFFSET))(this);
		}

		::System::Void GNNKPOEDONJ(::System::Single ECGFBNLHFFJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_GNNKPOEDONJ_OFFSET))(this, ECGFBNLHFFJ);
		}

		::System::Single IKJOAMIKFKO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_IKJOAMIKFKO_OFFSET))(this);
		}

		::System::Void JLDHBBBHOPG(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_JLDHBBBHOPG_OFFSET))(this, JIFKLPMPILA);
		}

		/*
		static ::PipelineCamera::WorldBasicCameraData HGNEECBEHOO(::MoleMole::Cameras::OverShoulderCameraData& NLIGAOIEMNM)
		{
			return ((::PipelineCamera::WorldBasicCameraData(*)(::MoleMole::Cameras::OverShoulderCameraData&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_HGNEECBEHOO_OFFSET))(NLIGAOIEMNM);
		}
		*/

		::PipelineCamera::EulerRotation NDPLJLLHHOK(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH)
		{
			return ((::PipelineCamera::EulerRotation(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_NDPLJLLHHOK_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH);
		}

		::System::Void CILCEDANNEC(::UnityEngine::Vector3 KDGLIEKCDJB, ::System::Single MFGNPGJLOKM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_CILCEDANNEC_OFFSET))(this, KDGLIEKCDJB, MFGNPGJLOKM);
		}

		::System::Void ENJDHMACGOM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_ENJDHMACGOM_OFFSET))(this);
		}

		::System::Boolean DELCCNGAKAF(::System::Single& ECGFBNLHFFJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERADATA_DELCCNGAKAF_OFFSET))(this, ECGFBNLHFFJ);
		}
	};
}
