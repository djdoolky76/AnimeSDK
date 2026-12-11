#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_PARENTVALUEMATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0xAE4DB70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParentValueMatcher_TypeDefinitionIndex = 5518;

	class ParentValueMatcher : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARENTVALUEMATCHER__CTOR_OFFSET))(this);
		}
	};
}
