#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LazySingleton_1_TypeDefinitionIndex = 9146;

	template <typename T>
	class LazySingleton_1 : public ::System::Object
	{
	public:
		static T* StaticGet__instance()
		{
			return (T*)Il2CppClass::FromTypeDefinitionIndex(LazySingleton_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
