#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace miHoYo::HYG::Entities { class ShakeTreeConfig; }

#define MIHOYO_HYG_ENTITIES_SHAKETREECONFIGSCRIPTABLEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x9D7E270)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ShakeTreeConfigScriptableObject_TypeDefinitionIndex = 22960;

	class ShakeTreeConfigScriptableObject : public ::UnityEngine::ScriptableObject
	{
	public:
		::miHoYo::HYG::Entities::ShakeTreeConfig* config; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SHAKETREECONFIGSCRIPTABLEOBJECT__CTOR_OFFSET))(this);
		}
	};
}
