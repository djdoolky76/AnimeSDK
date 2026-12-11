#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xADC3360)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xADC2DA0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xADC1FE0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER_REROOTWHEELRENDERERS_OFFSET UNITYSDK_OFFSET(0xADC2730)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER_RESOLVEPIVOT_OFFSET UNITYSDK_OFFSET(0xADC2430)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER_RESTOREWHEELRENDERERS_OFFSET UNITYSDK_OFFSET(0xADC3060)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER_TRANSFORMBOUNDS_OFFSET UNITYSDK_OFFSET(0xADC40A0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER__CTOR_OFFSET UNITYSDK_OFFSET(0xADC3EB0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneTransformWheelSpinner_TypeDefinitionIndex = 5228;

	class CutsceneTransformWheelSpinner : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* _motionSource; // 0x20
		::Il2CppArray<::UnityEngine::Transform*>* _wheels; // 0x28
		::System::Single _radius; // 0x30
		::UnityEngine::Vector3 _localAxis; // 0x34
		::System::Single _speedScale; // 0x40
		::System::Single _maxDegreesPerSecond; // 0x44
		::System::Boolean _ignoreY; // 0x48
		::System::Byte _padding0[0x7];
		::Il2CppArray<::UnityEngine::Quaternion>* _restRotations; // 0x50
		::Il2CppArray<::UnityEngine::Vector3>* _restPositions; // 0x58
		::Il2CppArray<::UnityEngine::Vector3>* _pivots; // 0x60
		::UnityEngine::Vector3 _lastPosition; // 0x68
		::System::Single _angle; // 0x74
		::System::Boolean _hasLastPosition; // 0x78
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>* _reRootedRenderers; // 0x80
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _originalRootBones; // 0x88
		::System::Collections::Generic::List_1<::UnityEngine::Bounds>* _originalBounds; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER_ONDISABLE_OFFSET))(this);
		}

		::System::Void RestoreWheelRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER_RESTOREWHEELRENDERERS_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER_LATEUPDATE_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 ResolvePivot(::UnityEngine::Transform* F0D27ABE1A47376D)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER_RESOLVEPIVOT_OFFSET))(F0D27ABE1A47376D);
		}

		::System::Void ReRootWheelRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER_REROOTWHEELRENDERERS_OFFSET))(this);
		}

		static ::UnityEngine::Bounds TransformBounds(::UnityEngine::Matrix4x4 EF4AF53544376F82, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::UnityEngine::Bounds(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETRANSFORMWHEELSPINNER_TRANSFORMBOUNDS_OFFSET))(EF4AF53544376F82, A8ED4D0DFAAA0FDA);
		}
	};
}
