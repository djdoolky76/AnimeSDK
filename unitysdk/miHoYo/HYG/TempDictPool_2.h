#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TempDictPool_2_TypeDefinitionIndex = 30671;

	template <typename T1, typename T2>
	class TempDictPool_2 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Stack_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*>** StaticGet__pool()
		{
			return (::System::Collections::Generic::Stack_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(TempDictPool_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
