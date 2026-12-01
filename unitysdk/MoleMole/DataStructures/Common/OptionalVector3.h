#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_DATASTRUCTURES_COMMON_OPTIONALVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0x21511D30)

namespace MoleMole::DataStructures::Common
{
	inline static constexpr unsigned int OptionalVector3_TypeDefinitionIndex = 29051;

	class OptionalVector3
	{
	public:
		::System::Void _ctor(::UnityEngine::Vector3 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_DATASTRUCTURES_COMMON_OPTIONALVECTOR3__CTOR_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
