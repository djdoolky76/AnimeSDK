#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Attribute; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace Unity::Properties
{
	inline static constexpr unsigned int Property_2_TypeDefinitionIndex = 60652;

	template <typename T1, typename T2>
	class Property_2 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Attribute*>* m_Attributes; // 0x0
	};
}
