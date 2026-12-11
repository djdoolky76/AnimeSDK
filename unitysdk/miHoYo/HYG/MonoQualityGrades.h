#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_MONOQUALITYGRADES__CTOR_OFFSET UNITYSDK_OFFSET(0xC14C570)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoQualityGrades_TypeDefinitionIndex = 11727;

	class MonoQualityGrades : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOQUALITYGRADES__CTOR_OFFSET))(this);
		}
	};
}
