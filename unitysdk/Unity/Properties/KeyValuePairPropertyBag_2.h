#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace Unity::Properties { template <typename T1, typename T2> class DelegateProperty_2; }

namespace Unity::Properties
{
	inline static constexpr unsigned int KeyValuePairPropertyBag_2_TypeDefinitionIndex = 60609;

	template <typename T1, typename T2>
	class KeyValuePairPropertyBag_2
	{
	public:
		static ::Unity::Properties::DelegateProperty_2<::System::Collections::Generic::KeyValuePair_2<T1, T2>, T1>** StaticGet_s_KeyProperty()
		{
			return (::Unity::Properties::DelegateProperty_2<::System::Collections::Generic::KeyValuePair_2<T1, T2>, T1>**)Il2CppClass::FromTypeDefinitionIndex(KeyValuePairPropertyBag_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::Unity::Properties::DelegateProperty_2<::System::Collections::Generic::KeyValuePair_2<T1, T2>, T2>** StaticGet_s_ValueProperty()
		{
			return (::Unity::Properties::DelegateProperty_2<::System::Collections::Generic::KeyValuePair_2<T1, T2>, T2>**)Il2CppClass::FromTypeDefinitionIndex(KeyValuePairPropertyBag_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
