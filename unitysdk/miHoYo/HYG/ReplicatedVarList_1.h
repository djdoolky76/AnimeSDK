#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReplicatedVarList_1_TypeDefinitionIndex = 26570;

	template <typename T>
	class ReplicatedVarList_1
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_s_empty()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ReplicatedVarList_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
