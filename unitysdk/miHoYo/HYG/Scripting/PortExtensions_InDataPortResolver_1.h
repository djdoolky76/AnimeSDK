#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int PortExtensions_InDataPortResolver_1_TypeDefinitionIndex = 15471;

	template <typename T>
	class PortExtensions_InDataPortResolver_1 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet__registeredUnconnectedResolver()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PortExtensions_InDataPortResolver_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
