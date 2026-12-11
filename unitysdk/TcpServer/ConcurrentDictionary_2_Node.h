#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace TcpServer
{
	inline static constexpr unsigned int ConcurrentDictionary_2_Node_TypeDefinitionIndex = 5317;

	template <typename T1, typename T2>
	class ConcurrentDictionary_2_Node : public ::System::Object
	{
	public:
		T1 m_key; // 0x0
		T2 m_value; // 0x0
		::System::Object* m_next; // 0x0
		::System::Int32 m_hashcode; // 0x0
	};
}
