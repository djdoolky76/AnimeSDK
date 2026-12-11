#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Collider.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_WHEELCOLLIDER_GETWORLDPOSE_OFFSET UNITYSDK_OFFSET(0x153467E0)
#define UNITYENGINE_WHEELCOLLIDER_SET_MOTORTORQUE_OFFSET UNITYSDK_OFFSET(0x153467D0)
#define UNITYENGINE_WHEELCOLLIDER_SET_STEERANGLE_OFFSET UNITYSDK_OFFSET(0x153467F0)

namespace UnityEngine
{
	inline static constexpr unsigned int WheelCollider_TypeDefinitionIndex = 61649;

	class WheelCollider : public ::UnityEngine::Collider
	{
	public:
		::System::Void set_motorTorque(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_WHEELCOLLIDER_SET_MOTORTORQUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void GetWorldPose(::UnityEngine::Vector3& AF78CCBDE604A425, ::UnityEngine::Quaternion& F592E7019095A8D0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + UNITYENGINE_WHEELCOLLIDER_GETWORLDPOSE_OFFSET))(this, AF78CCBDE604A425, F592E7019095A8D0);
		}

		::System::Void set_steerAngle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_WHEELCOLLIDER_SET_STEERANGLE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
