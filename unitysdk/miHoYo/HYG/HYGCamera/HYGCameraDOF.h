#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class MHYDepthOfField;
namespace Cinemachine { class CinemachineFreeLook; }
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraDOFSetting; }
namespace miHoYo::HYG::HYGCamera { class HYGFreelookRigDOFSetting; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_CANUSEBLEND_OFFSET UNITYSDK_OFFSET(0xD434870)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_GETDOFSETTING_OFFSET UNITYSDK_OFFSET(0xD434030)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_GETTARGETDOFSETTING_OFFSET UNITYSDK_OFFSET(0xD433E90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_GET_EDITCAMERASTATEONLY_OFFSET UNITYSDK_OFFSET(0xD434EC0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD434710)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xD4345B0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xD434B60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_POSTLATEUPDATEDATA_OFFSET UNITYSDK_OFFSET(0xD434120)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_SETPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD434400)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF__CTOR_OFFSET UNITYSDK_OFFSET(0xD433E10)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD434100)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xD434EB0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xD433E80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF___IFIXBASEPROXY_POSTLATEUPDATEDATA_OFFSET UNITYSDK_OFFSET(0xD434110)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraDOF_TypeDefinitionIndex = 18496;

	class HYGCameraDOF : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		::MHYDepthOfField* dof; // 0x18
		::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting* setting; // 0x20
		::UnityEngine::AnimationCurve* blendCurve; // 0x28
		::miHoYo::HYG::HYGCamera::HYGFreelookRigDOFSetting* freelookSetting; // 0x30
		::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting* _lastSetting; // 0x38
		::Cinemachine::CinemachineFreeLook* freelook; // 0x40
		::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting* _currSetting; // 0x48
		::System::Boolean isValid; // 0x50
		::System::Boolean _canUseBlend; // 0x51
		::System::Boolean useFreelookRigSetting; // 0x52
		::System::Boolean zeroOnMobile; // 0x53
		::System::Boolean lerpWithStateBlend; // 0x54
		::System::Byte _padding0[0x3];
		::System::Single _flushedVal; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting* GetTargetDofSetting()
		{
			return ((::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_GETTARGETDOFSETTING_OFFSET))(this);
		}

		::System::Boolean GetDofSetting(::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting* BF3D400935F572C4)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_GETDOFSETTING_OFFSET))(this, BF3D400935F572C4);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_PostLateUpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF___IFIXBASEPROXY_POSTLATEUPDATEDATA_OFFSET))(this);
		}

		::System::Void PostLateUpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_POSTLATEUPDATEDATA_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void CanUseBlend()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_CANUSEBLEND_OFFSET))(this);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void SetParameters(::System::Single F709BAB24CC26DA8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_SETPARAMETERS_OFFSET))(this, F709BAB24CC26DA8);
		}

		::System::Boolean get_EditCameraStateOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADOF_GET_EDITCAMERASTATEONLY_OFFSET))(this);
		}
	};
}
