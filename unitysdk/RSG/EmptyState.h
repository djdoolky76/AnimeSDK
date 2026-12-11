#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RSG/AbstractState.h"

#define RSG_EMPTYSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D7CFD0)

namespace RSG
{
	inline static constexpr unsigned int EmptyState_TypeDefinitionIndex = 21210;

	class EmptyState : public ::RSG::AbstractState
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RSG_EMPTYSTATE__CTOR_OFFSET))(this);
		}
	};
}
