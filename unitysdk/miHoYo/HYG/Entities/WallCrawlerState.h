#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xC3E8440)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GENDELTA_OFFSET UNITYSDK_OFFSET(0xC3E7900)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GETWALLROTATION_OFFSET UNITYSDK_OFFSET(0xC3E6640)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GETWALLTRANSFORM_1_OFFSET UNITYSDK_OFFSET(0xC3E77E0)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GETWALLTRANSFORM_OFFSET UNITYSDK_OFFSET(0xC3E69D0)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GET_EULER_OFFSET UNITYSDK_OFFSET(0xC3E6B70)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GET_ISATTACHED_OFFSET UNITYSDK_OFFSET(0xC3E6BC0)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xC3E7550)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xC3E6B10)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GET_WALLCONTACTPOINT_OFFSET UNITYSDK_OFFSET(0xC3E7580)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GET_WALLNORMAL_OFFSET UNITYSDK_OFFSET(0xC3E6AF0)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xC3E6CB0)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xC3E75A0)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_SET_EULER_OFFSET UNITYSDK_OFFSET(0xC3E6BB0)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_SET_ISATTACHED_OFFSET UNITYSDK_OFFSET(0xC3E6BA0)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xC3E8760)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xC3E6BD0)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_SET_WALLCONTACTPOINT_OFFSET UNITYSDK_OFFSET(0xC3E7570)
#define MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_SET_WALLNORMAL_OFFSET UNITYSDK_OFFSET(0xC3E6B90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int WallCrawlerState_TypeDefinitionIndex = 12742;

	struct alignas(4) WallCrawlerState
	{
		::System::Boolean _IsAttached_k__BackingField; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 _WallNormal_k__BackingField; // 0x14
		::UnityEngine::Vector3 _WallContactPoint_k__BackingField; // 0x20
		::UnityEngine::Vector3 _Position_k__BackingField; // 0x2C
		::UnityEngine::Vector3 _Euler_k__BackingField; // 0x38

		static ::UnityEngine::Quaternion GetWallRotation(::UnityEngine::Vector3 BA660324B03263C1)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GETWALLROTATION_OFFSET))(BA660324B03263C1);
		}

		static ::miHoYo::HYG::HTransform GetWallTransform(::UnityEngine::Vector3 BA660324B03263C1, ::UnityEngine::Vector3 BBCBEBD114AEF6B4)
		{
			return ((::miHoYo::HYG::HTransform(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GETWALLTRANSFORM_OFFSET))(BA660324B03263C1, BBCBEBD114AEF6B4);
		}

		::UnityEngine::Vector3 get_WallNormal()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GET_WALLNORMAL_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_Rotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GET_ROTATION_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Euler()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GET_EULER_OFFSET))(this);
		}

		::System::Void set_WallNormal(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_SET_WALLNORMAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsAttached(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_SET_ISATTACHED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Euler(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_SET_EULER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsAttached()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GET_ISATTACHED_OFFSET))(this);
		}

		::System::Void set_Rotation(::UnityEngine::Quaternion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_SET_ROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::UnityEngine::Vector3 get_Position()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_WallContactPoint(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_SET_WALLCONTACTPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_WallContactPoint()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GET_WALLCONTACTPOINT_OFFSET))(this);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::HTransform GetWallTransform_1()
		{
			return ((::miHoYo::HYG::HTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GETWALLTRANSFORM_1_OFFSET))(this);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void set_Position(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WALLCRAWLERSTATE_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
