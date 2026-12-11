#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget_CameraTargetType.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GETENTITY_OFFSET UNITYSDK_OFFSET(0xD468F00)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GETTARGETTYPE_OFFSET UNITYSDK_OFFSET(0xD469020)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD468350)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GET_ISALIVE_OFFSET UNITYSDK_OFFSET(0xD469370)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GET_ISDEGENERATED_OFFSET UNITYSDK_OFFSET(0xD467D70)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD468160)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD467F20)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xD468460)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xD4690C0)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET_ONTARGETALIVE_OFFSET UNITYSDK_OFFSET(0xD468D20)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET_ONTARGETLOST_OFFSET UNITYSDK_OFFSET(0xD467CA0)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0xD468DF0)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0xD469520)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD467D80)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET_REFRESH_OFFSET UNITYSDK_OFFSET(0xD4686D0)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET__CCTOR_OFFSET UNITYSDK_OFFSET(0xD468DC0)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD468690)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD468FB0)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD467EB0)
#define MIHOYO_HYG_HYGCAMERA_CAMERATARGET__CTOR_OFFSET UNITYSDK_OFFSET(0xD4683F0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CameraTarget_TypeDefinitionIndex = 18561;

	struct alignas(8) CameraTarget
	{
		static ::miHoYo::HYG::HYGCamera::CameraTarget* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::HYGCamera::CameraTarget*)Il2CppClass::FromTypeDefinitionIndex(CameraTarget_TypeDefinitionIndex)->GetStaticField(0x6058, 2);
		}
		::System::Boolean degeneration; // 0x10
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::Entities::Entity _entity; // 0x18
		::UnityEngine::Transform* _trasform; // 0x28
		::UnityEngine::Vector3 _position; // 0x30
		::UnityEngine::Quaternion _rotation; // 0x3C
		::miHoYo::HYG::HYGCamera::CameraTarget_CameraTargetType _type; // 0x4C
		::System::Boolean _hasCachedPose; // 0x50
		::System::Boolean _degenerationLogged; // 0x51

		::System::Void _ctor(::UnityEngine::Transform* FC109E6EB61D841E, ::System::Boolean FF92185AA9164F52)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET__CTOR_OFFSET))(this, FC109E6EB61D841E, FF92185AA9164F52);
		}

		::System::Void _ctor_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Boolean FF92185AA9164F52)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET__CTOR_1_OFFSET))(this, EE32B1CCBFAD5A5B, FF92185AA9164F52);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET__CCTOR_OFFSET))();
		}

		::System::Void _ctor_2(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::System::Boolean FF92185AA9164F52)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET__CTOR_2_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B, FF92185AA9164F52);
		}

		::System::Void _ctor_3(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET__CTOR_3_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Void OnTargetLost(::System::String* ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET_ONTARGETLOST_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		/*
		static ::miHoYo::HYG::HYGCamera::CameraTarget op_Implicit(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::HYGCamera::CameraTarget(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET_OP_IMPLICIT_OFFSET))(F9EF1CDB5AE4F0DF);
		}
		*/

		::UnityEngine::Vector3 get_position()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GET_POSITION_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GET_ISVALID_OFFSET))(this);
		}

		::UnityEngine::Transform* GetTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GETTRANSFORM_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_rotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GET_ROTATION_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET_REFRESH_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::HYGCamera::CameraTarget op_Implicit_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::miHoYo::HYG::HYGCamera::CameraTarget(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET_OP_IMPLICIT_1_OFFSET))(EE32B1CCBFAD5A5B);
		}
		*/

		::miHoYo::HYG::Entities::Entity GetEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GETENTITY_OFFSET))(this);
		}

		::System::Boolean get_IsDegenerated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GET_ISDEGENERATED_OFFSET))(this);
		}

		::miHoYo::HYG::HYGCamera::CameraTarget_CameraTargetType GetTargetType()
		{
			return ((::miHoYo::HYG::HYGCamera::CameraTarget_CameraTargetType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GETTARGETTYPE_OFFSET))(this);
		}

		::miHoYo::HYG::HTransform get_transform()
		{
			return ((::miHoYo::HYG::HTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GET_TRANSFORM_OFFSET))(this);
		}

		::System::Boolean get_IsAlive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET_GET_ISALIVE_OFFSET))(this);
		}

		::System::Void OnTargetAlive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET_ONTARGETALIVE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::HYGCamera::CameraTarget op_Implicit_2(::UnityEngine::Transform* FC109E6EB61D841E)
		{
			return ((::miHoYo::HYG::HYGCamera::CameraTarget(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERATARGET_OP_IMPLICIT_2_OFFSET))(FC109E6EB61D841E);
		}
		*/
	};
}
