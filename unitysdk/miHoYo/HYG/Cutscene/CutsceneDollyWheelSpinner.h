#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace Cinemachine { class CinemachineDollyCart; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENEDOLLYWHEELSPINNER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xACDD420)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEDOLLYWHEELSPINNER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xACDD8F0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEDOLLYWHEELSPINNER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xACDC860)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEDOLLYWHEELSPINNER_REROOTWHEELRENDERERS_OFFSET UNITYSDK_OFFSET(0xACDCBD0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEDOLLYWHEELSPINNER_RESTOREWHEELRENDERERS_OFFSET UNITYSDK_OFFSET(0xACDDB00)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEDOLLYWHEELSPINNER_TRANSFORMBOUNDS_OFFSET UNITYSDK_OFFSET(0xACDBF80)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEDOLLYWHEELSPINNER__CTOR_OFFSET UNITYSDK_OFFSET(0xACDD240)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneDollyWheelSpinner_TypeDefinitionIndex = 4898;

	class CutsceneDollyWheelSpinner : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Cinemachine::CinemachineDollyCart* _cart; // 0x20
		::Il2CppArray<::UnityEngine::Transform*>* _wheels; // 0x28
		::System::Single _radius; // 0x30
		::UnityEngine::Vector3 _localAxis; // 0x34
		::System::Single _speedScale; // 0x40
		::System::Single _maxDegreesPerSecond; // 0x44
		::Il2CppArray<::UnityEngine::Quaternion>* _restRotations; // 0x48
		::System::Single _lastPosition; // 0x50
		::System::Single _angle; // 0x54
		::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>* _reRootedRenderers; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _originalRootBones; // 0x60
		::System::Collections::Generic::List_1<::UnityEngine::Bounds>* _originalBounds; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEDOLLYWHEELSPINNER__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Bounds TransformBounds(::UnityEngine::Matrix4x4 EF4AF53544376F82, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEDOLLYWHEELSPINNER_TRANSFORMBOUNDS_OFFSET))(EF4AF53544376F82, A8ED4D0DFAAA0FDA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEDOLLYWHEELSPINNER_ONENABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEDOLLYWHEELSPINNER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEDOLLYWHEELSPINNER_ONDISABLE_OFFSET))(this);
		}

		::System::Void RestoreWheelRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEDOLLYWHEELSPINNER_RESTOREWHEELRENDERERS_OFFSET))(this);
		}

		::System::Void ReRootWheelRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEDOLLYWHEELSPINNER_REROOTWHEELRENDERERS_OFFSET))(this);
		}
	};
}
