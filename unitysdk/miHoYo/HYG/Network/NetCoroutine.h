#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_NETWORK_NETCOROUTINE__CTOR_OFFSET UNITYSDK_OFFSET(0xC7254A0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetCoroutine_TypeDefinitionIndex = 13976;

	class NetCoroutine : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETCOROUTINE__CTOR_OFFSET))(this);
		}
	};
}
