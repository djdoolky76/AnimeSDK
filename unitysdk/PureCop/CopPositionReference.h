#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define PURECOP_COPPOSITIONREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x214EE680)

namespace PureCop
{
	inline static constexpr unsigned int CopPositionReference_TypeDefinitionIndex = 100780;

	class CopPositionReference : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PURECOP_COPPOSITIONREFERENCE__CTOR_OFFSET))(this);
		}
	};
}
