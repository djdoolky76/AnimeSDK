#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioAssetsPool_1_TypeDefinitionIndex = 8110;

	template <typename T>
	class AudioAssetsPool_1 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::List_1<T>*>** StaticGet__pools()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::List_1<T>*>**)Il2CppClass::FromTypeDefinitionIndex(AudioAssetsPool_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
