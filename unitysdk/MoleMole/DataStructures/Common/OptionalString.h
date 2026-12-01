#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define MOLEMOLE_DATASTRUCTURES_COMMON_OPTIONALSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0x21511CF0)

namespace MoleMole::DataStructures::Common
{
	inline static constexpr unsigned int OptionalString_TypeDefinitionIndex = 29072;

	class OptionalString
	{
	public:
		::System::Void _ctor(::System::String* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_DATASTRUCTURES_COMMON_OPTIONALSTRING__CTOR_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
