#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::IL2CPP::RuntimeServices
{
	inline static constexpr unsigned int Il2CppMetadataAllocKind_TypeDefinitionIndex = 6978;

	enum class Il2CppMetadataAllocKind : ::System::Int32
	{
		GenericClass = 13,
		PropertyInfo = 6,
		Class = 1,
		ClassRGCTX = 11,
		Vtable = 2,
		GenericMethod = 14,
		StringLiteral = 10,
		ParameterInfo = 4,
		ExtraMethodInfo = 8,
		FieldInfo = 7,
		String = 9,
		MethodInfo = 3,
		GenericInst = 15,
		Miscellaneous = 0,
		Inflated = 16,
		EventInfo = 5,
		MethodRGCTX = 12,
	};
}
