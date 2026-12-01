#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCEKPCDIIGA.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_MONOEVENTSYSTEMTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x18CEE500)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEventSystemTag_TypeDefinitionIndex = 53790;

	class MonoEventSystemTag : public ::UnityEngine::MonoBehaviour
	{
	public:
		::CCEKPCDIIGA Tag; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEVENTSYSTEMTAG__CTOR_OFFSET))(this);
		}
	};
}
