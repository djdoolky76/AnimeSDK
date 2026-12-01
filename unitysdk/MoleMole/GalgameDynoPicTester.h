#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"

#define MOLEMOLE_GALGAMEDYNOPICTESTER_JNLFLMAMKIG_OFFSET UNITYSDK_OFFSET(0x12A9C710)
#define MOLEMOLE_GALGAMEDYNOPICTESTER_OOPIPOIAGOF_OFFSET UNITYSDK_OFFSET(0x12A9C6C0)
#define MOLEMOLE_GALGAMEDYNOPICTESTER__CTOR_OFFSET UNITYSDK_OFFSET(0x12A9C670)

namespace MoleMole
{
	inline static constexpr unsigned int GalgameDynoPicTester_TypeDefinitionIndex = 84226;

	class GalgameDynoPicTester : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAMEDYNOPICTESTER__CTOR_OFFSET))(this);
		}

		::System::Void OOPIPOIAGOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAMEDYNOPICTESTER_OOPIPOIAGOF_OFFSET))(this);
		}

		::UnityEngine::Color JNLFLMAMKIG()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAMEDYNOPICTESTER_JNLFLMAMKIG_OFFSET))(this);
		}
	};
}
