#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_DATASTRUCTURES_COMMON_OPTIONALFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x21511CB0)

namespace MoleMole::DataStructures::Common
{
	inline static constexpr unsigned int OptionalFloat_TypeDefinitionIndex = 29087;

	class OptionalFloat
	{
	public:
		::System::Void _ctor(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_DATASTRUCTURES_COMMON_OPTIONALFLOAT__CTOR_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
