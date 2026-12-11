#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int ATLCommandIndexer_1_TypeDefinitionIndex = 19143;

	template <typename T>
	class ATLCommandIndexer_1 : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_Index()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ATLCommandIndexer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
