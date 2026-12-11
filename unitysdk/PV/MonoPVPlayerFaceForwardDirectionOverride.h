#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define PV_MONOPVPLAYERFACEFORWARDDIRECTIONOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0xC724B60)

namespace PV
{
	inline static constexpr unsigned int MonoPVPlayerFaceForwardDirectionOverride_TypeDefinitionIndex = 13974;

	class MonoPVPlayerFaceForwardDirectionOverride : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERFACEFORWARDDIRECTIONOVERRIDE__CTOR_OFFSET))(this);
		}
	};
}
