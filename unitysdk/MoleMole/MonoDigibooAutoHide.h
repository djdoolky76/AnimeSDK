#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_MONODIGIBOOAUTOHIDE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x13D1ED70)
#define MOLEMOLE_MONODIGIBOOAUTOHIDE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13D1ED20)
#define MOLEMOLE_MONODIGIBOOAUTOHIDE_UPDATE_OFFSET UNITYSDK_OFFSET(0x13D1EDB0)
#define MOLEMOLE_MONODIGIBOOAUTOHIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x13D1EE50)

namespace MoleMole
{
	inline static constexpr unsigned int MonoDigibooAutoHide_TypeDefinitionIndex = 56987;

	class MonoDigibooAutoHide : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single Delay; // 0x18
		::System::Single ODLKHDOCOJL; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODIGIBOOAUTOHIDE__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODIGIBOOAUTOHIDE_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODIGIBOOAUTOHIDE_ONDISABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODIGIBOOAUTOHIDE_UPDATE_OFFSET))(this);
		}
	};
}
