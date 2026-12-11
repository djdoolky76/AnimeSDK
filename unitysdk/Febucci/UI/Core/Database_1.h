#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int Database_1_TypeDefinitionIndex = 60139;

	template <typename T>
	class Database_1 : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Boolean built; // 0x0
		::System::Collections::Generic::List_1<T>* data; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::String*, T>* dictionary; // 0x0
	};
}
