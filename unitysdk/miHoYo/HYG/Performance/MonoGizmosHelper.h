#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }

#define MIHOYO_HYG_PERFORMANCE_MONOGIZMOSHELPER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xA7125B0)
#define MIHOYO_HYG_PERFORMANCE_MONOGIZMOSHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xA712670)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int MonoGizmosHelper_TypeDefinitionIndex = 25843;

	class MonoGizmosHelper : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Action* onGizmos; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOGIZMOSHELPER__CTOR_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MONOGIZMOSHELPER_ONDRAWGIZMOS_OFFSET))(this);
		}
	};
}
