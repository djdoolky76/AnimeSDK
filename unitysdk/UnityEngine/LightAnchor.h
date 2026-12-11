#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LightAnchor_UpDirection.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/LightAnchor_Axes.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }

#define UNITYENGINE_LIGHTANCHOR_GETWORLDSPACEAXES_OFFSET UNITYSDK_OFFSET(0x14C7AF60)
#define UNITYENGINE_LIGHTANCHOR_GET_ANCHORPOSITIONOFFSET_OFFSET UNITYSDK_OFFSET(0x14C7C540)
#define UNITYENGINE_LIGHTANCHOR_GET_ANCHORPOSITIONOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14C7C560)
#define UNITYENGINE_LIGHTANCHOR_GET_ANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0x14C7ABD0)
#define UNITYENGINE_LIGHTANCHOR_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x14C7A120)
#define UNITYENGINE_LIGHTANCHOR_GET_FRAMESPACE_OFFSET UNITYSDK_OFFSET(0x14C7A130)
#define UNITYENGINE_LIGHTANCHOR_GET_PITCH_OFFSET UNITYSDK_OFFSET(0x14C7A140)
#define UNITYENGINE_LIGHTANCHOR_GET_ROLL_OFFSET UNITYSDK_OFFSET(0x14C7C520)
#define UNITYENGINE_LIGHTANCHOR_GET_YAW_OFFSET UNITYSDK_OFFSET(0x14C7A090)
#define UNITYENGINE_LIGHTANCHOR_NORMALIZEANGLEDEGREE_OFFSET UNITYSDK_OFFSET(0x14C7A0E0)
#define UNITYENGINE_LIGHTANCHOR_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x14C7BD70)
#define UNITYENGINE_LIGHTANCHOR_SET_ANCHORPOSITIONOFFSET_OFFSET UNITYSDK_OFFSET(0x14C7A110)
#define UNITYENGINE_LIGHTANCHOR_SET_ANCHORPOSITIONOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14C7A080)
#define UNITYENGINE_LIGHTANCHOR_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x14C7A060)
#define UNITYENGINE_LIGHTANCHOR_SET_FRAMESPACE_OFFSET UNITYSDK_OFFSET(0x14C7C530)
#define UNITYENGINE_LIGHTANCHOR_SET_PITCH_OFFSET UNITYSDK_OFFSET(0x14C7BCF0)
#define UNITYENGINE_LIGHTANCHOR_SET_ROLL_OFFSET UNITYSDK_OFFSET(0x14C7BD30)
#define UNITYENGINE_LIGHTANCHOR_SET_YAW_OFFSET UNITYSDK_OFFSET(0x14C7A0A0)
#define UNITYENGINE_LIGHTANCHOR_SYNCHRONIZEONTRANSFORM_OFFSET UNITYSDK_OFFSET(0x14C7A150)
#define UNITYENGINE_LIGHTANCHOR_UPDATETRANSFORM_1_OFFSET UNITYSDK_OFFSET(0x14C7BEF0)
#define UNITYENGINE_LIGHTANCHOR_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0x14C7BE50)
#define UNITYENGINE_LIGHTANCHOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x14C7C590)
#define UNITYENGINE_LIGHTANCHOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14C7C570)

namespace UnityEngine
{
	inline static constexpr unsigned int LightAnchor_TypeDefinitionIndex = 54142;

	class LightAnchor : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single k_ArcRadius; // 0x0
		// static const ::System::Single k_AxisLength; // 0x0
		// static const ::System::Single k_MaxDistance; // 0x0
		::System::Single m_Distance; // 0x20
		::UnityEngine::LightAnchor_UpDirection m_FrameSpace; // 0x24
		::UnityEngine::Transform* m_AnchorPositionOverride; // 0x28
		::UnityEngine::Vector3 m_AnchorPositionOffset; // 0x30
		::System::Single m_Yaw; // 0x3C
		::System::Single m_Pitch; // 0x40
		::System::Single m_Roll; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR__CTOR_OFFSET))(this);
		}

		::System::Void set_distance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_SET_DISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_anchorPositionOverride(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_SET_ANCHORPOSITIONOVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_yaw()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_GET_YAW_OFFSET))(this);
		}

		::System::Void set_yaw(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_SET_YAW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_anchorPositionOffset(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_SET_ANCHORPOSITIONOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_distance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_GET_DISTANCE_OFFSET))(this);
		}

		::UnityEngine::LightAnchor_UpDirection get_frameSpace()
		{
			return ((::UnityEngine::LightAnchor_UpDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_GET_FRAMESPACE_OFFSET))(this);
		}

		::System::Single get_pitch()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_GET_PITCH_OFFSET))(this);
		}

		::System::Void SynchronizeOnTransform(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_SYNCHRONIZEONTRANSFORM_OFFSET))(this, F5E5245F24835D14);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_anchorPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_GET_ANCHORPOSITION_OFFSET))(this);
		}

		::System::Void UpdateTransform(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Vector3 B047D8644A566BBB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_UPDATETRANSFORM_OFFSET))(this, F5E5245F24835D14, B047D8644A566BBB);
		}

		::UnityEngine::LightAnchor_Axes GetWorldSpaceAxes(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Vector3 B047D8644A566BBB)
		{
			return ((::UnityEngine::LightAnchor_Axes(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_GETWORLDSPACEAXES_OFFSET))(this, F5E5245F24835D14, B047D8644A566BBB);
		}

		::System::Void UpdateTransform_1(::UnityEngine::Vector3 BDB3D854A5FFD6D7, ::UnityEngine::Vector3 EE5C8537E55DE083, ::UnityEngine::Vector3 F73FAE8127CAD413, ::UnityEngine::Vector3 B047D8644A566BBB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_UPDATETRANSFORM_1_OFFSET))(this, BDB3D854A5FFD6D7, EE5C8537E55DE083, F73FAE8127CAD413, B047D8644A566BBB);
		}

		::System::Single get_roll()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_GET_ROLL_OFFSET))(this);
		}

		::System::Void set_frameSpace(::UnityEngine::LightAnchor_UpDirection E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LightAnchor_UpDirection))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_SET_FRAMESPACE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_anchorPositionOffset()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_GET_ANCHORPOSITIONOFFSET_OFFSET))(this);
		}

		::System::Void set_roll(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_SET_ROLL_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Transform* get_anchorPositionOverride()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_GET_ANCHORPOSITIONOVERRIDE_OFFSET))(this);
		}

		::System::Void set_pitch(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_SET_PITCH_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Single NormalizeAngleDegree(::System::Single F94EBBF50F4E7D67)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_NORMALIZEANGLEDEGREE_OFFSET))(F94EBBF50F4E7D67);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LIGHTANCHOR_UPDATE_OFFSET))(this);
		}
	};
}
