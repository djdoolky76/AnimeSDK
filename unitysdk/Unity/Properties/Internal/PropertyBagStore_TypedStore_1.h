#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace Unity::Properties { template <typename T> class IPropertyBag_1; }

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int PropertyBagStore_TypedStore_1_TypeDefinitionIndex = 60627;

	template <typename T>
	struct alignas(4) PropertyBagStore_TypedStore_1
	{
		static ::Unity::Properties::IPropertyBag_1<::System::Object*>** StaticGet_PropertyBag()
		{
			return (::Unity::Properties::IPropertyBag_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(PropertyBagStore_TypedStore_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
