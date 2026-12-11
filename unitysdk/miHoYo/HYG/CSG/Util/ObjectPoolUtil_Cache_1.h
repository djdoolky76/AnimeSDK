#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::CSG::Util
{
	inline static constexpr unsigned int ObjectPoolUtil_Cache_1_TypeDefinitionIndex = 7114;

	template <typename T>
	class ObjectPoolUtil_Cache_1 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_Pool()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ObjectPoolUtil_Cache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
