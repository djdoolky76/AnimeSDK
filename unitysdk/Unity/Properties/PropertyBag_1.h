#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Properties/InstantiationKind.h"

namespace Unity::Properties
{
	inline static constexpr unsigned int PropertyBag_1_TypeDefinitionIndex = 60676;

	template <typename T>
	class PropertyBag_1 : public ::System::Object
	{
	public:
		::Unity::Properties::InstantiationKind _InstantiationKind_k__BackingField; // 0x0
	};
}
