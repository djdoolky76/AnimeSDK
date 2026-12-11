#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/UpdateTracker_UpdateClock.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

#define CINEMACHINE_UPDATETRACKER_UPDATESTATUS_GET_PREFERREDUPDATE_OFFSET UNITYSDK_OFFSET(0xD865270)
#define CINEMACHINE_UPDATETRACKER_UPDATESTATUS_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xD864D50)
#define CINEMACHINE_UPDATETRACKER_UPDATESTATUS_SET_PREFERREDUPDATE_OFFSET UNITYSDK_OFFSET(0xD865280)
#define CINEMACHINE_UPDATETRACKER_UPDATESTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD8650A0)

namespace Cinemachine
{
	inline static constexpr unsigned int UpdateTracker_UpdateStatus_TypeDefinitionIndex = 57013;

	class UpdateTracker_UpdateStatus : public ::System::Object
	{
	public:
		::System::Int32 numWindows; // 0x10
		::Cinemachine::UpdateTracker_UpdateClock _PreferredUpdate_k__BackingField; // 0x14
		::System::Int32 numWindowFixedUpdateMoves; // 0x18
		::System::Int32 lastFrameUpdated; // 0x1C
		::UnityEngine::Matrix4x4 lastPos; // 0x20
		::System::Int32 numWindowLateUpdateMoves; // 0x60
		::System::Int32 windowStart; // 0x64

		::System::Void _ctor(::System::Int32 E59520B99CF66B4D, ::UnityEngine::Matrix4x4 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + CINEMACHINE_UPDATETRACKER_UPDATESTATUS__CTOR_OFFSET))(this, E59520B99CF66B4D, AF78CCBDE604A425);
		}

		::Cinemachine::UpdateTracker_UpdateClock get_PreferredUpdate()
		{
			return ((::Cinemachine::UpdateTracker_UpdateClock(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_UPDATETRACKER_UPDATESTATUS_GET_PREFERREDUPDATE_OFFSET))(this);
		}

		::System::Void set_PreferredUpdate(::Cinemachine::UpdateTracker_UpdateClock E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::UpdateTracker_UpdateClock))((::PBYTE)hIl2Cpp + CINEMACHINE_UPDATETRACKER_UPDATESTATUS_SET_PREFERREDUPDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnUpdate(::System::Int32 E59520B99CF66B4D, ::Cinemachine::UpdateTracker_UpdateClock A293B250EA353C6A, ::UnityEngine::Matrix4x4 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Cinemachine::UpdateTracker_UpdateClock, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + CINEMACHINE_UPDATETRACKER_UPDATESTATUS_ONUPDATE_OFFSET))(this, E59520B99CF66B4D, A293B250EA353C6A, AF78CCBDE604A425);
		}
	};
}
