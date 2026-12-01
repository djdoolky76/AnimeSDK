#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_MONOTHELEVELPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x1480F980)

namespace MoleMole
{
	inline static constexpr unsigned int MonoTheLevelProxy_TypeDefinitionIndex = 67506;

	class MonoTheLevelProxy : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTHELEVELPROXY__CTOR_OFFSET))(this);
		}
	};
}
