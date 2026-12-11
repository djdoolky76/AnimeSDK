#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TempPool_1_TypeDefinitionIndex = 40208;

	template <typename T>
	class TempPool_1 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Stack_1<::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet__pool()
		{
			return (::System::Collections::Generic::Stack_1<::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(TempPool_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
