#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RSG/AbstractState.h"

#define RSG_STATE__CTOR_OFFSET UNITYSDK_OFFSET(0xCFF0280)

namespace RSG
{
	inline static constexpr unsigned int State_TypeDefinitionIndex = 1662;

	class State : public ::RSG::AbstractState
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RSG_STATE__CTOR_OFFSET))(this);
		}
	};
}
