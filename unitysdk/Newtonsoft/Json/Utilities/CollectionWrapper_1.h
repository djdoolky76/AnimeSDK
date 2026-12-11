#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IList; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int CollectionWrapper_1_TypeDefinitionIndex = 55521;

	template <typename T>
	class CollectionWrapper_1 : public ::System::Object
	{
	public:
		::System::Collections::IList* _list; // 0x0
		::System::Collections::Generic::ICollection_1<::System::Object*>* _genericCollection; // 0x0
		::System::Object* _syncRoot; // 0x0
	};
}
