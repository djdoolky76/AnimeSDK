#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_E4946673F721BF61_TypeDefinitionIndex = 2435;

	template <typename T>
	class EntityManagerCore_E4946673F721BF61 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_BDC1C0C0552D757D()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityManagerCore_E4946673F721BF61_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet_A2D533827EDFBC84()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EntityManagerCore_E4946673F721BF61_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
