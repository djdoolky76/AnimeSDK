#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace Unity::Properties { template <typename T1, typename T2> class PropertyGetter_2; }
namespace Unity::Properties { template <typename T1, typename T2> class PropertySetter_2; }

namespace Unity::Properties
{
	inline static constexpr unsigned int DelegateProperty_2_TypeDefinitionIndex = 60668;

	template <typename T1, typename T2>
	class DelegateProperty_2
	{
	public:
		::Unity::Properties::PropertyGetter_2<T1, T2>* m_Getter; // 0x0
		::Unity::Properties::PropertySetter_2<T1, T2>* m_Setter; // 0x0
		::System::String* _Name_k__BackingField; // 0x0
	};
}
