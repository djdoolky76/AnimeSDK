#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_NAVMESHIGNORESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xBC421A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavMeshIgnoreSource_TypeDefinitionIndex = 10348;

	class NavMeshIgnoreSource : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHIGNORESOURCE__CTOR_OFFSET))(this);
		}
	};
}
