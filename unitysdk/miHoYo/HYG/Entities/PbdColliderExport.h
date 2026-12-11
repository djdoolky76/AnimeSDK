#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_ENTITIES_PBDCOLLIDEREXPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xA88B7F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PbdColliderExport_TypeDefinitionIndex = 3368;

	class PbdColliderExport : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::HumanBodyBones bones; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PBDCOLLIDEREXPORT__CTOR_OFFSET))(this);
		}
	};
}
