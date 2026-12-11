#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/Template/TargetStageBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"

class AED3469EA62FA9EF;
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_COMMONSINGLECAMERATARGET_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5B7A00)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_COMMONSINGLECAMERATARGET_RESOLVEENTITY_OFFSET UNITYSDK_OFFSET(0xC5B7280)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_COMMONSINGLECAMERATARGET_RESOLVE_OFFSET UNITYSDK_OFFSET(0xC5B7610)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_COMMONSINGLECAMERATARGET__CTOR_OFFSET UNITYSDK_OFFSET(0xC5B7B50)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_COMMONSINGLECAMERATARGET___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5B7B40)

namespace miHoYo::HYG::HYGCamera::Template
{
	inline static constexpr unsigned int CommonSingleCameraTarget_TypeDefinitionIndex = 13326;

	class CommonSingleCameraTarget : public ::miHoYo::HYG::HYGCamera::Template::TargetStageBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* entityGuid; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* euler; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* position; // 0x20
		::System::Boolean entityOrPosRot; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_COMMONSINGLECAMERATARGET__CTOR_OFFSET))(this);
		}

		::System::Boolean ResolveEntity(::AED3469EA62FA9EF* B3A520062982CAA4, ::miHoYo::HYG::HYGCamera::CameraTarget& A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::AED3469EA62FA9EF*, ::miHoYo::HYG::HYGCamera::CameraTarget&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_COMMONSINGLECAMERATARGET_RESOLVEENTITY_OFFSET))(this, B3A520062982CAA4, A729875DF9D84702);
		}

		::System::Boolean Resolve(::AED3469EA62FA9EF* B3A520062982CAA4, ::miHoYo::HYG::HYGCamera::CameraTarget& A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::AED3469EA62FA9EF*, ::miHoYo::HYG::HYGCamera::CameraTarget&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_COMMONSINGLECAMERATARGET_RESOLVE_OFFSET))(this, B3A520062982CAA4, A729875DF9D84702);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_COMMONSINGLECAMERATARGET_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_COMMONSINGLECAMERATARGET___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
