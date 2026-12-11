#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/ADBC215B975B6F8F.h"
#include "unitysdk/B4FAC54A1B61F0D5.h"
#include "unitysdk/B6BB4B449B712B78.h"
#include "unitysdk/EF6BF2385026338A.h"
#include "unitysdk/F1EE558F3BF24326.h"
#include "unitysdk/FC73E0F03CCCE3A2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraSphericalControl; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_GET_EDITCAMERASTATEONLY_OFFSET UNITYSDK_OFFSET(0xAD8DA80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_HANDLEINPUT_OFFSET UNITYSDK_OFFSET(0xAD8C490)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_HANDLEPOSSWITCH_OFFSET UNITYSDK_OFFSET(0xAD8B6C0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD8DA90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_LATEUPDATEDATA_OFFSET UNITYSDK_OFFSET(0xAD8CBB0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0xAD8DC00)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xAD8C790)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xAD8CDD0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_QUERYAXISY_OFFSET UNITYSDK_OFFSET(0xAD8D9D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_QUERYFACEDIR_OFFSET UNITYSDK_OFFSET(0xAD8C640)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_QUERYSPINEDIR_OFFSET UNITYSDK_OFFSET(0xAD8CAD0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_QUERYYAW_OFFSET UNITYSDK_OFFSET(0xAD8C540)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xAD8D2F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_WRAPANGLE_OFFSET UNITYSDK_OFFSET(0xAD8C380)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD8C720)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD8C630)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE___IFIXBASEPROXY_LATEUPDATEDATA_OFFSET UNITYSDK_OFFSET(0xAD8C620)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xAD8C470)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xAD8C480)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE___IFIXBASEPROXY_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xAD8B6B0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraSelfie_TypeDefinitionIndex = 5121;

	class HYGCameraSelfie : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		::miHoYo::HYG::HYGCamera::HYGCameraSphericalControl* _sphericalControl; // 0x18
		::Il2CppArray<::System::Object*>* CameraPositions; // 0x20
		::UnityEngine::Vector2 inputAxis; // 0x28
		::UnityEngine::Vector2 axisYSpeedRange; // 0x30
		::UnityEngine::Vector2 AxisYRange; // 0x38
		::UnityEngine::Vector3 _cameraRelativePosition; // 0x40
		::System::Int32 posIndex; // 0x4C
		::System::Single playerTargetYaw; // 0x50
		::System::Boolean inverseYAxis; // 0x54
		::System::Boolean inverseXAxis; // 0x55
		::System::Byte _padding0[0x2];
		::System::Single _targetX; // 0x58
		::System::Single _currX; // 0x5C
		::System::Single _currY; // 0x60
		::UnityEngine::Vector2 axisXSpeedRange; // 0x64
		::System::Single axisYSen; // 0x6C
		::System::Single axisXSen; // 0x70
		::System::Single axisXAtt; // 0x74
		::System::Single axisYAtt; // 0x78
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::Entities::Entity _playerEntity; // 0x80
		::System::Single _targetY; // 0x90
		::System::Single cameraTargetYaw; // 0x94
		::System::Single playerInitYaw; // 0x98
		::System::Single golbalSensitivity; // 0x9C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE___IFIXBASEPROXY_UPDATEDATA_OFFSET))(this);
		}

		::System::Void HandlePosSwitch(::B6BB4B449B712B78 A1EA4D8F84478ED1)
		{
			return ((::System::Void(*)(::PVOID, ::B6BB4B449B712B78))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_HANDLEPOSSWITCH_OFFSET))(this, A1EA4D8F84478ED1);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void HandleInput(::EF6BF2385026338A ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::EF6BF2385026338A))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_HANDLEINPUT_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean QueryYaw(::F1EE558F3BF24326& B8F6AA2B7F58BE14)
		{
			return ((::System::Boolean(*)(::PVOID, ::F1EE558F3BF24326&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_QUERYYAW_OFFSET))(this, B8F6AA2B7F58BE14);
		}

		::System::Void __iFixBaseProxy_LateUpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE___IFIXBASEPROXY_LATEUPDATEDATA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean QueryFaceDir(::FC73E0F03CCCE3A2& B8F6AA2B7F58BE14)
		{
			return ((::System::Boolean(*)(::PVOID, ::FC73E0F03CCCE3A2&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_QUERYFACEDIR_OFFSET))(this, B8F6AA2B7F58BE14);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Boolean QuerySpineDir(::ADBC215B975B6F8F& B8F6AA2B7F58BE14)
		{
			return ((::System::Boolean(*)(::PVOID, ::ADBC215B975B6F8F&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_QUERYSPINEDIR_OFFSET))(this, B8F6AA2B7F58BE14);
		}

		::System::Void LateUpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_LATEUPDATEDATA_OFFSET))(this);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_UPDATEDATA_OFFSET))(this);
		}

		::System::Boolean QueryAxisY(::B4FAC54A1B61F0D5& EDC17164F053E686)
		{
			return ((::System::Boolean(*)(::PVOID, ::B4FAC54A1B61F0D5&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_QUERYAXISY_OFFSET))(this, EDC17164F053E686);
		}

		::System::Boolean get_EditCameraStateOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_GET_EDITCAMERASTATEONLY_OFFSET))(this);
		}

		static ::System::Single WrapAngle(::System::Single F94EBBF50F4E7D67)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_WRAPANGLE_OFFSET))(F94EBBF50F4E7D67);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnLevelPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASELFIE_ONLEVELPREPARE_OFFSET))(this);
		}
	};
}
