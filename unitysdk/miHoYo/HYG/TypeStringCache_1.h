#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AE01D3D2171D5D08;

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TypeStringCache_1_TypeDefinitionIndex = 37822;

	template <typename T>
	class TypeStringCache_1 : public ::System::Object
	{
	public:
		static ::AE01D3D2171D5D08** StaticGet__instance()
		{
			return (::AE01D3D2171D5D08**)Il2CppClass::FromTypeDefinitionIndex(TypeStringCache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
