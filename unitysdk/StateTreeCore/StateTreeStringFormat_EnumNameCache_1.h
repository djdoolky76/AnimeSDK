#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace StateTreeCore
{
	inline static constexpr unsigned int StateTreeStringFormat_EnumNameCache_1_TypeDefinitionIndex = 32018;

	template <typename T>
	class StateTreeStringFormat_EnumNameCache_1 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::String*>** StaticGet__names()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(StateTreeStringFormat_EnumNameCache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
