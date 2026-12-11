#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraTransposerBase.h"
#include "unitysdk/B6BB4B449B712B78.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER_CHANGEFLOOR_OFFSET UNITYSDK_OFFSET(0xB89C920)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB89C550)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB89C7E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB89C650)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xB89C320)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER__CTOR_OFFSET UNITYSDK_OFFSET(0xB89C790)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB89C540)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB89C530)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB89C310)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER___IFIXBASEPROXY_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xB89C9C0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraRoomCenter_TypeDefinitionIndex = 9263;

	class HYGCameraRoomCenter : public ::miHoYo::HYG::HYGCamera::HYGCameraTransposerBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Single>* floorHeight; // 0x20
		::System::Int32 currentFloor; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void UpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& A729875DF9D84702, ::UnityEngine::Transform* A971935DB7F8ABF5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER_UPDATETRANSFORM_OFFSET))(this, A729875DF9D84702, A971935DB7F8ABF5);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void ChangeFloor(::B6BB4B449B712B78 E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::B6BB4B449B712B78))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER_CHANGEFLOOR_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __iFixBaseProxy_UpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& BB578268137759BE, ::UnityEngine::Transform* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMCENTER___IFIXBASEPROXY_UPDATETRANSFORM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
