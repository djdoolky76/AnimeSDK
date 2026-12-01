#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_DATASTRUCTURES_COMMON_OPTIONALBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x21511C60)

namespace MoleMole::DataStructures::Common
{
	inline static constexpr unsigned int OptionalBool_TypeDefinitionIndex = 28967;

	class OptionalBool
	{
	public:
		::System::Void _ctor(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_DATASTRUCTURES_COMMON_OPTIONALBOOL__CTOR_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
