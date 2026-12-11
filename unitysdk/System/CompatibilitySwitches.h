#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System
{
	inline static constexpr unsigned int CompatibilitySwitches_TypeDefinitionIndex = 41705;

	class CompatibilitySwitches : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_IsAppEarlierThanWindowsPhone8()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CompatibilitySwitches_TypeDefinitionIndex)->GetStaticField(0xD2BC, 1);
		}
	};
}
