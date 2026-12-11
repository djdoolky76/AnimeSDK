#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define _PV_SCRIPTS_EXPANDBOUNDS_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD06E5E0)
#define _PV_SCRIPTS_EXPANDBOUNDS__CTOR_OFFSET UNITYSDK_OFFSET(0xD06E7F0)

namespace _PV::Scripts
{
	inline static constexpr unsigned int ExpandBounds_TypeDefinitionIndex = 1811;

	class ExpandBounds : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single boundsExpansion; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_EXPANDBOUNDS__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_EXPANDBOUNDS_ONENABLE_OFFSET))(this);
		}
	};
}
