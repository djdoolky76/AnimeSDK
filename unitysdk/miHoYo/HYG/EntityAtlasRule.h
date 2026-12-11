#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYO_HYG_ENTITYATLASRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xA077AB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityAtlasRule_TypeDefinitionIndex = 2510;

	class EntityAtlasRule : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYATLASRULE__CTOR_OFFSET))(this);
		}
	};
}
