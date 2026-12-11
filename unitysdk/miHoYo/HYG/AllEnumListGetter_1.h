#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AllEnumListGetter_1_TypeDefinitionIndex = 15398;

	template <typename T>
	class AllEnumListGetter_1 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<T>** StaticGet_AllEnums()
		{
			return (::System::Collections::Generic::List_1<T>**)Il2CppClass::FromTypeDefinitionIndex(AllEnumListGetter_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
