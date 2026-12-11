#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { template <typename T> class RepSerializer_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RepSerializeUtil_1_TypeDefinitionIndex = 36986;

	template <typename T>
	class RepSerializeUtil_1 : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::RepSerializer_1<T>** StaticGet__serializer()
		{
			return (::miHoYo::HYG::RepSerializer_1<T>**)Il2CppClass::FromTypeDefinitionIndex(RepSerializeUtil_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
