#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_DROPFAKEOBJNEW_GET_LERPEND_OFFSET UNITYSDK_OFFSET(0xB020960)
#define MIHOYO_HYG_ENTITIES_DROPFAKEOBJNEW_RECYCLE_OFFSET UNITYSDK_OFFSET(0xB020630)
#define MIHOYO_HYG_ENTITIES_DROPFAKEOBJNEW_SETMESH_OFFSET UNITYSDK_OFFSET(0xB020730)
#define MIHOYO_HYG_ENTITIES_DROPFAKEOBJNEW_SET_LERPEND_OFFSET UNITYSDK_OFFSET(0xB020720)
#define MIHOYO_HYG_ENTITIES_DROPFAKEOBJNEW_UPDATEPOS_OFFSET UNITYSDK_OFFSET(0xB0208B0)
#define MIHOYO_HYG_ENTITIES_DROPFAKEOBJNEW__CTOR_OFFSET UNITYSDK_OFFSET(0xB020890)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DropFakeObjNew_TypeDefinitionIndex = 5939;

	class DropFakeObjNew : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::AnimationCurve* xzSpeedCurve; // 0x20
		::UnityEngine::AnimationCurve* ySpeedCurve; // 0x28
		::UnityEngine::AnimationCurve* rotationSpeedCurve; // 0x30
		::System::Single xzSpeedMulti; // 0x38
		::System::Single ySpeedMulti; // 0x3C
		::System::Single rotationSpeedMulti; // 0x40
		::System::Boolean _LerpEnd_k__BackingField; // 0x44
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::List_1<::System::UInt32>* _handles; // 0x48
		::UnityEngine::GameObject* _meshObj; // 0x50
		::UnityEngine::Transform* _meshTrans; // 0x58
		::System::Single _time; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DROPFAKEOBJNEW__CTOR_OFFSET))(this);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DROPFAKEOBJNEW_RECYCLE_OFFSET))(this);
		}

		::System::Void set_LerpEnd(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DROPFAKEOBJNEW_SET_LERPEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetMesh(::UnityEngine::GameObject* ACF6B1F70789FCBC, ::System::Collections::Generic::List_1<::System::UInt32>* EB78865B40BE7374)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DROPFAKEOBJNEW_SETMESH_OFFSET))(this, ACF6B1F70789FCBC, EB78865B40BE7374);
		}

		::System::Void UpdatePos(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DROPFAKEOBJNEW_UPDATEPOS_OFFSET))(this, E137857F053F828C);
		}

		::System::Boolean get_LerpEnd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DROPFAKEOBJNEW_GET_LERPEND_OFFSET))(this);
		}
	};
}
