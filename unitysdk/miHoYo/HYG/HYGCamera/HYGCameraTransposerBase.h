#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleBase; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_GET_MODULEDEBUGNAME_OFFSET UNITYSDK_OFFSET(0x8718A10)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_GET_STATEDEBUGNAME_OFFSET UNITYSDK_OFFSET(0x8718CD0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8718E40)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_INIT_OFFSET UNITYSDK_OFFSET(0x8718CF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0x8718970)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0x8718A40)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0x8718AE0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0x8718B90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_PREUPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0x8718C30)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0x8718D90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x8718B80)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraTransposerBase_TypeDefinitionIndex = 19126;

	class HYGCameraTransposerBase : public ::System::Object
	{
	public:
		::miHoYo::HYG::HYGCamera::HYGCameraModuleBase* parentModule; // 0x10
		::miHoYo::HYG::HYGCamera::HYGCameraModuleData* data; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE__CTOR_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::String* get_ModuleDebugName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_GET_MODULEDEBUGNAME_OFFSET))(this);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void OnStateEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_ONSTATEENTER_OFFSET))(this);
		}

		::System::Void OnStateExit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_ONSTATEEXIT_OFFSET))(this);
		}

		::System::Void PreUpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_PREUPDATETRANSFORM_OFFSET))(this, A729875DF9D84702);
		}

		::System::String* get_StateDebugName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_GET_STATEDEBUGNAME_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_INIT_OFFSET))(this);
		}

		::System::Void UpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& A729875DF9D84702, ::UnityEngine::Transform* B7BFB10990C4B4E3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_UPDATETRANSFORM_OFFSET))(this, A729875DF9D84702, B7BFB10990C4B4E3);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATRANSPOSERBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
