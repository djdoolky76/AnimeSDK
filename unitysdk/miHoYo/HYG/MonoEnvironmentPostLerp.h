#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG { class EnvironmentSystemManager_PostLerpRunner; }
namespace miHoYo::HYG { class EnvironmentVolumeProfile; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define MIHOYO_HYG_MONOENVIRONMENTPOSTLERP_BEGINLERP_OFFSET UNITYSDK_OFFSET(0x8E1B0F0)
#define MIHOYO_HYG_MONOENVIRONMENTPOSTLERP_CONTINUE_OFFSET UNITYSDK_OFFSET(0x8E1B390)
#define MIHOYO_HYG_MONOENVIRONMENTPOSTLERP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x8E1B610)
#define MIHOYO_HYG_MONOENVIRONMENTPOSTLERP_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8E1B2E0)
#define MIHOYO_HYG_MONOENVIRONMENTPOSTLERP_PAUSE_OFFSET UNITYSDK_OFFSET(0x8E1B530)
#define MIHOYO_HYG_MONOENVIRONMENTPOSTLERP_UPDATEPROCESS_OFFSET UNITYSDK_OFFSET(0x8E1B450)
#define MIHOYO_HYG_MONOENVIRONMENTPOSTLERP__CTOR_OFFSET UNITYSDK_OFFSET(0x8E1B5F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoEnvironmentPostLerp_TypeDefinitionIndex = 21423;

	class MonoEnvironmentPostLerp : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::SoftReference_1<::miHoYo::HYG::EnvironmentVolumeProfile*>* TargetVolumeProfile; // 0x20
		::System::Boolean bLock; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single LockTime; // 0x2C
		::System::Single Duration; // 0x30
		::System::Single Process; // 0x34
		::miHoYo::HYG::EnvironmentSystemManager_PostLerpRunner* _lerpRunner; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVIRONMENTPOSTLERP__CTOR_OFFSET))(this);
		}

		::System::Void BeginLerp(::System::Single F117D6EABE60D695, ::System::Boolean AEA938558723C428)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVIRONMENTPOSTLERP_BEGINLERP_OFFSET))(this, F117D6EABE60D695, AEA938558723C428);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVIRONMENTPOSTLERP_ONENABLE_OFFSET))(this);
		}

		::System::Void Continue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVIRONMENTPOSTLERP_CONTINUE_OFFSET))(this);
		}

		::System::Void UpdateProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVIRONMENTPOSTLERP_UPDATEPROCESS_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVIRONMENTPOSTLERP_PAUSE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOENVIRONMENTPOSTLERP_ONDISABLE_OFFSET))(this);
		}
	};
}
