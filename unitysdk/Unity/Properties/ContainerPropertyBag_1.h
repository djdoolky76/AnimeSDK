#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace Unity::Properties { template <typename T> class IProperty_1; }

namespace Unity::Properties
{
	inline static constexpr unsigned int ContainerPropertyBag_1_TypeDefinitionIndex = 60682;

	template <typename T>
	class ContainerPropertyBag_1
	{
	public:
		::System::Collections::Generic::List_1<::Unity::Properties::IProperty_1<T>*>* m_PropertiesList; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Unity::Properties::IProperty_1<T>*>* m_PropertiesHash; // 0x0
	};
}
