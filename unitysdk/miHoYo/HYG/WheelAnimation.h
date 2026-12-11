#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_WHEELANIMATION_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA246290)
#define MIHOYO_HYG_WHEELANIMATION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA2467B0)
#define MIHOYO_HYG_WHEELANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0xA246B40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WheelAnimation_TypeDefinitionIndex = 24272;

	class WheelAnimation : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* bones; // 0x20
		::System::Single tireDiameter; // 0x28
		::System::Boolean enableAutoRotation; // 0x2C
		::System::Byte _padding0[0x3];
		::UnityEngine::Transform* defaultObject; // 0x30
		::System::Single currentDisplacement; // 0x38
		::UnityEngine::Vector3 lastPosition; // 0x3C
		::UnityEngine::Vector3 lastForwardDirection; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WHEELANIMATION__CTOR_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WHEELANIMATION_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WHEELANIMATION_ONENABLE_OFFSET))(this);
		}
	};
}
