#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_MODSLOD1__CTOR_OFFSET UNITYSDK_OFFSET(0xB44E860)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ModsLod1_TypeDefinitionIndex = 907;

	class ModsLod1 : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* noall1; // 0x10
		::UnityEngine::GameObject* noeye1; // 0x18
		::UnityEngine::GameObject* eyebrow1; // 0x20
		::UnityEngine::GameObject* eye1; // 0x28
		::UnityEngine::GameObject* eyeball1; // 0x30
		::UnityEngine::GameObject* expression1; // 0x38
		::UnityEngine::GameObject* nomouth1; // 0x40
		::UnityEngine::GameObject* mouth1; // 0x48
		::UnityEngine::GameObject* defaultFace1; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODSLOD1__CTOR_OFFSET))(this);
		}
	};
}
