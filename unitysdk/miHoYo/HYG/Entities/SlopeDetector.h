#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/miHoYo/HYG/Entities/SlopeDetectState.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SlopeDetectConfig;

#define MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_COMPUTESLOPERATIO_OFFSET UNITYSDK_OFFSET(0xC650DD0)
#define MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xC651A20)
#define MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_GET_CURRENTRATIO_OFFSET UNITYSDK_OFFSET(0xC651630)
#define MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_GET_STATE_OFFSET UNITYSDK_OFFSET(0xC651280)
#define MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_HASCHANGED_OFFSET UNITYSDK_OFFSET(0xC6514C0)
#define MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_RESET_OFFSET UNITYSDK_OFFSET(0xC651590)
#define MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_SAMPLESLOPEAT_OFFSET UNITYSDK_OFFSET(0xC651640)
#define MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_SETCONFIG_OFFSET UNITYSDK_OFFSET(0xC6513B0)
#define MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_SHOULDDETECTTHISFRAME_OFFSET UNITYSDK_OFFSET(0xC650CA0)
#define MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0xC6507F0)
#define MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xC650940)
#define MIHOYO_HYG_ENTITIES_SLOPEDETECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC651290)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SlopeDetector_TypeDefinitionIndex = 13613;

	class SlopeDetector : public ::System::Object
	{
	public:
		// static const ::System::Int32 COOLDOWN_FRAMES = 0xF; // 0x0
		::SlopeDetectConfig* _config; // 0x10
		::Il2CppArray<::UnityEngine::RaycastHit>* _hitCache; // 0x18
		::System::Single _lastOutputRatio; // 0x20
		::System::Single _lastTargetSlope; // 0x24
		::System::Int32 _frameCounter; // 0x28
		::System::Int32 _idleStableFrames; // 0x2C
		::System::Single _currentRatio; // 0x30
		::System::Single _smoothVelocity; // 0x34
		::miHoYo::HYG::Entities::SlopeDetectState _state; // 0x38

		::System::Void _ctor(::SlopeDetectConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::SlopeDetectConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SLOPEDETECTOR__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void UpdateState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_UPDATESTATE_OFFSET))(this);
		}

		::System::Single Update(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 E46944FC060AAF25, ::System::Boolean E70DABABAEE60906, ::System::Single E137857F053F828C)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_UPDATE_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B, E46944FC060AAF25, E70DABABAEE60906, E137857F053F828C);
		}

		::miHoYo::HYG::Entities::SlopeDetectState get_State()
		{
			return ((::miHoYo::HYG::Entities::SlopeDetectState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_GET_STATE_OFFSET))(this);
		}

		::System::Boolean HasChanged(::System::Single E77ADE9303EA38A5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_HASCHANGED_OFFSET))(this, E77ADE9303EA38A5);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_RESET_OFFSET))(this);
		}

		::System::Boolean ShouldDetectThisFrame(::UnityEngine::Vector3 E46944FC060AAF25, ::System::Boolean E70DABABAEE60906)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_SHOULDDETECTTHISFRAME_OFFSET))(this, E46944FC060AAF25, E70DABABAEE60906);
		}

		::System::Single get_CurrentRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_GET_CURRENTRATIO_OFFSET))(this);
		}

		::System::Single ComputeSlopeRatio(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 E46944FC060AAF25)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_COMPUTESLOPERATIO_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B, E46944FC060AAF25);
		}

		::System::Single SampleSlopeAt(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 F73FAE8127CAD413, ::System::Single F8BB7F63B265844E, ::System::Single E06CF07B38F9ECE0)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_SAMPLESLOPEAT_OFFSET))(this, A1E9FC52BB90CAF8, F73FAE8127CAD413, F8BB7F63B265844E, E06CF07B38F9ECE0);
		}

		::SlopeDetectConfig* get_Config()
		{
			return ((::SlopeDetectConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_GET_CONFIG_OFFSET))(this);
		}

		::System::Void SetConfig(::SlopeDetectConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::SlopeDetectConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SLOPEDETECTOR_SETCONFIG_OFFSET))(this, F060E33C3417F783);
		}
	};
}
