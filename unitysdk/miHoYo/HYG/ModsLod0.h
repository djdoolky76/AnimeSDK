#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_MODSLOD0__CTOR_OFFSET UNITYSDK_OFFSET(0xA4FCB10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ModsLod0_TypeDefinitionIndex = 25164;

	class ModsLod0 : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* noall0; // 0x10
		::UnityEngine::GameObject* noeye0; // 0x18
		::UnityEngine::GameObject* eyebrow0; // 0x20
		::UnityEngine::GameObject* eye0; // 0x28
		::UnityEngine::GameObject* eyeball0; // 0x30
		::UnityEngine::GameObject* expression0; // 0x38
		::UnityEngine::GameObject* nomouth0; // 0x40
		::UnityEngine::GameObject* mouth0; // 0x48
		::UnityEngine::GameObject* defaultFace0; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODSLOD0__CTOR_OFFSET))(this);
		}
	};
}
