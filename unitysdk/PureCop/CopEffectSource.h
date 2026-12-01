#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PureCop/CopEffectSourceCategory.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define PURECOP_COPEFFECTSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x214EE580)

namespace PureCop
{
	inline static constexpr unsigned int CopEffectSource_TypeDefinitionIndex = 100773;

	class CopEffectSource : public ::UnityEngine::MonoBehaviour
	{
	public:
		::PureCop::CopEffectSourceCategory Category; // 0x18
		::System::Boolean IncludeChildren; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PURECOP_COPEFFECTSOURCE__CTOR_OFFSET))(this);
		}
	};
}
