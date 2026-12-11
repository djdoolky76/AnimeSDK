#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

namespace miHoYo
{
	inline static constexpr unsigned int PoolHolder___c__10_1_TypeDefinitionIndex = 30037;

	template <typename T>
	class PoolHolder___c__10_1 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PoolHolder___c__10_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Action** StaticGet___9__10_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PoolHolder___c__10_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
