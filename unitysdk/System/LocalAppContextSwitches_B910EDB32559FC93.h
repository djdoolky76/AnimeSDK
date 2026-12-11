#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System
{
	inline static constexpr unsigned int LocalAppContextSwitches_B910EDB32559FC93_TypeDefinitionIndex = 50972;

	class LocalAppContextSwitches_B910EDB32559FC93 : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_DontThrowOnInvalidSurrogatePairs()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LocalAppContextSwitches_B910EDB32559FC93_TypeDefinitionIndex)->GetStaticField(0xA554, 1);
		}
		static ::System::Boolean* StaticGet_IgnoreEmptyKeySequences()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LocalAppContextSwitches_B910EDB32559FC93_TypeDefinitionIndex)->GetStaticField(0xA555, 1);
		}
	};
}
