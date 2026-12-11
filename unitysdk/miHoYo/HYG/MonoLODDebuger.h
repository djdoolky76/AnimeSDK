#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_MONOLODDEBUGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD36D990)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoLODDebuger_TypeDefinitionIndex = 18207;

	class MonoLODDebuger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOLODDEBUGER__CTOR_OFFSET))(this);
		}
	};
}
