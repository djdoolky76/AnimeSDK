#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/UI/AnimType.h"

namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_UI_ANIMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD512B30)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int AnimData_TypeDefinitionIndex = 18957;

	class AnimData : public ::System::Object
	{
	public:
		::miHoYo::HYG::UI::AnimType animType; // 0x10
		::UnityEngine::Vector3 position; // 0x14
		::UnityEngine::Vector3 rotation; // 0x20
		::UnityEngine::Vector3 scale; // 0x2C
		::System::Single animTime; // 0x38
		::DG::Tweening::Ease ease; // 0x3C
		::UnityEngine::AnimationCurve* animationCurve; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMDATA__CTOR_OFFSET))(this);
		}
	};
}
