#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace Amazon::Util
{
	inline static constexpr unsigned int Marker_1_TypeDefinitionIndex = 41567;

	template <typename T>
	class Marker_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<T>* data; // 0x0
		::System::String* nextToken; // 0x0
	};
}
