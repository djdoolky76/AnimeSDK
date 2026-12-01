#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NPCCROWD_LOD_NPCCROWDCAMERAAGENT_GETFORWARD_OFFSET UNITYSDK_OFFSET(0x14CEF700)
#define NPCCROWD_LOD_NPCCROWDCAMERAAGENT_GETMOVEMENTMAG_OFFSET UNITYSDK_OFFSET(0x14CEEE80)
#define NPCCROWD_LOD_NPCCROWDCAMERAAGENT_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x14CEEFE0)
#define NPCCROWD_LOD_NPCCROWDCAMERAAGENT_GET_NEEDREFRESHDATA_OFFSET UNITYSDK_OFFSET(0x14CEF850)
#define NPCCROWD_LOD_NPCCROWDCAMERAAGENT_NEXTGENERATION_OFFSET UNITYSDK_OFFSET(0x14CEF860)
#define NPCCROWD_LOD_NPCCROWDCAMERAAGENT_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0x14CEF0A0)
#define NPCCROWD_LOD_NPCCROWDCAMERAAGENT_TRYGETPOSE_OFFSET UNITYSDK_OFFSET(0x14CEF7C0)
#define NPCCROWD_LOD_NPCCROWDCAMERAAGENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14CEF8B0)

namespace NPCCrowd::Lod
{
	inline static constexpr unsigned int NPCCrowdCameraAgent_TypeDefinitionIndex = 69474;

	class NPCCrowdCameraAgent : public ::System::Object
	{
	public:
		::System::Boolean poseValid; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 lastUpdateFrame; // 0x14
		::System::Int32 targetInstanceId; // 0x18
		::UnityEngine::Vector3 lastPos; // 0x1C
		::UnityEngine::Vector3 curForward; // 0x28
		::System::Int32 targetGeneration; // 0x34
		::UnityEngine::Vector3 curPos; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDCAMERAAGENT__CTOR_OFFSET))(this);
		}

		::System::Single GetMovementMag()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDCAMERAAGENT_GETMOVEMENTMAG_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDCAMERAAGENT_GETPOSITION_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetForward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDCAMERAAGENT_GETFORWARD_OFFSET))(this);
		}

		::System::Boolean TryGetPose(::UnityEngine::Vector3& position, ::UnityEngine::Vector3& forward, ::System::Int32& generation)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Int32&))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDCAMERAAGENT_TRYGETPOSE_OFFSET))(this, position, forward, generation);
		}

		::System::Boolean get_NeedRefreshData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDCAMERAAGENT_GET_NEEDREFRESHDATA_OFFSET))(this);
		}

		::System::Void RefreshData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDCAMERAAGENT_REFRESHDATA_OFFSET))(this);
		}

		static ::System::Int32 NextGeneration(::System::Int32 generation)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDCAMERAAGENT_NEXTGENERATION_OFFSET))(generation);
		}
	};
}
