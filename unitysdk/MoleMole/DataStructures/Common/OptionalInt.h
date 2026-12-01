#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_DATASTRUCTURES_COMMON_OPTIONALINT__CTOR_OFFSET UNITYSDK_OFFSET(0x21511CD0)

namespace MoleMole::DataStructures::Common
{
	inline static constexpr unsigned int OptionalInt_TypeDefinitionIndex = 29048;

	class OptionalInt
	{
	public:
		::System::Void _ctor(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_DATASTRUCTURES_COMMON_OPTIONALINT__CTOR_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
