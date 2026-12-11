#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/FollowOffsetMode.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/SphericalOffsetMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG_APPLYDATA_OFFSET UNITYSDK_OFFSET(0x8625DE0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG_CARTESIANTOSPHERICAL_OFFSET UNITYSDK_OFFSET(0x86257A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86260A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG_LERP_OFFSET UNITYSDK_OFFSET(0x8625980)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG_PARSEDATA_OFFSET UNITYSDK_OFFSET(0x8625610)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG_SPHERICALTOCARTESIAN_OFFSET UNITYSDK_OFFSET(0x8625C10)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8625770)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET UNITYSDK_OFFSET(0x8625600)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraFollowOffsetConfig_TypeDefinitionIndex = 206;

	class HYGCameraFollowOffsetConfig : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
	{
	public:
		::System::Single angleY; // 0x10
		::System::Single angleX; // 0x14
		::System::Boolean UseSpherical; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single armLength; // 0x1C
		::miHoYo::HYG::HYGCamera::FollowOffsetMode followOffsetMode; // 0x20
		::miHoYo::HYG::HYGCamera::SphericalOffsetMode sphericalOffsetMode; // 0x24
		::UnityEngine::Vector3 followOffset; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::HYGCamera::HYGCameraStateConfig* ParseData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::miHoYo::HYG::HYGCamera::HYGCameraStateConfig*(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG_PARSEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		static ::miHoYo::HYG::HYGCamera::HYGCameraFollowOffsetConfig* CartesianToSpherical(::UnityEngine::Vector3 F488B95F2958B66F)
		{
			return ((::miHoYo::HYG::HYGCamera::HYGCameraFollowOffsetConfig*(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG_CARTESIANTOSPHERICAL_OFFSET))(F488B95F2958B66F);
		}

		::System::Void Lerp(::miHoYo::HYG::HYGCamera::HYGCameraStateConfig* F4191CE07968336A, ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig* F057CEE851D2D769, ::System::Single E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig*, ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG_LERP_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769, E3528DD04464D710);
		}

		::System::Void ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG_APPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::UnityEngine::Vector3 SphericalToCartesian(::System::Single EF7C30EF045EE939, ::System::Single F86199AC733A971C, ::System::Single A78554EAC9BE6806)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG_SPHERICALTOCARTESIAN_OFFSET))(this, EF7C30EF045EE939, F86199AC733A971C, A78554EAC9BE6806);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOLLOWOFFSETCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
