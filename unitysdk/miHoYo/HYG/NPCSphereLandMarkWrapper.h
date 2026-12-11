#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG { class NPCSphereLandMark; }

#define MIHOYO_HYG_NPCSPHERELANDMARKWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x89E49B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLandMarkWrapper_TypeDefinitionIndex = 20118;

	class NPCSphereLandMarkWrapper : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::NPCSphereLandMark* mark; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELANDMARKWRAPPER__CTOR_OFFSET))(this);
		}
	};
}
