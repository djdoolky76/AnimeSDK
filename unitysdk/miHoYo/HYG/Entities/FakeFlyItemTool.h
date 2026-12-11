#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_ENTITIES_FAKEFLYITEMTOOL_RESET_OFFSET UNITYSDK_OFFSET(0x9C7A6E0)
#define MIHOYO_HYG_ENTITIES_FAKEFLYITEMTOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0x9C7A8D0)
#define MIHOYO_HYG_ENTITIES_FAKEFLYITEMTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x9C7A8B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FakeFlyItemTool_TypeDefinitionIndex = 22670;

	class FakeFlyItemTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector3 _beginPos; // 0x20
		::UnityEngine::Vector3 _targetPos; // 0x2C
		::UnityEngine::AnimationCurve* _curve; // 0x38
		::System::Single _timeCount; // 0x40
		::System::Single _useTime; // 0x44
		::System::UInt32 _handle; // 0x48
		::System::Byte _padding0[0x4];
		::System::Action* _endCallBack; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FAKEFLYITEMTOOL__CTOR_OFFSET))(this);
		}

		::System::Void Reset(::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::Vector3 BE5A703DDF047B5F, ::UnityEngine::Vector3 E98DF407115C18BB, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06, ::System::Single B904D02AAD0964E5, ::System::Action* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FAKEFLYITEMTOOL_RESET_OFFSET))(this, E60C781D5FF2FD9B, BE5A703DDF047B5F, E98DF407115C18BB, FF7CBD80374EBF06, B904D02AAD0964E5, E72EDA4EF58A5DCB);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FAKEFLYITEMTOOL_UPDATE_OFFSET))(this);
		}
	};
}
