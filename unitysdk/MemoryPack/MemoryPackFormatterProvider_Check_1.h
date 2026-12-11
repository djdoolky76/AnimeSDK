#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MemoryPack
{
	inline static constexpr unsigned int MemoryPackFormatterProvider_Check_1_TypeDefinitionIndex = 59615;

	template <typename T>
	class MemoryPackFormatterProvider_Check_1 : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_registered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MemoryPackFormatterProvider_Check_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
