#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_UIITEMREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9DABB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIItemReference_TypeDefinitionIndex = 61778;

	class UIItemReference : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIITEMREFERENCE__CTOR_OFFSET))(this);
		}
	};
}
