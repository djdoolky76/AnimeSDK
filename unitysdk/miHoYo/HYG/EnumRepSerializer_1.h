#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace miHoYo::HYG { template <typename T> class EnumRepSerializer_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnumRepSerializer_1_TypeDefinitionIndex = 34297;

	template <typename T>
	class EnumRepSerializer_1
	{
	public:
		static ::miHoYo::HYG::EnumRepSerializer_1<T>** StaticGet_Instance()
		{
			return (::miHoYo::HYG::EnumRepSerializer_1<T>**)Il2CppClass::FromTypeDefinitionIndex(EnumRepSerializer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_TypeName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EnumRepSerializer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
