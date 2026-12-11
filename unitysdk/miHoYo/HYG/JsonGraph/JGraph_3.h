#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/JGraph.h"

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int JGraph_3_TypeDefinitionIndex = 20955;

	template <typename T1, typename T2, typename T3>
	class JGraph_3 : public ::miHoYo::HYG::JsonGraph::JGraph
	{
	public:
		::Il2CppArray<T1>* nodes; // 0x0
		::Il2CppArray<T2>* containers; // 0x0
	};
}
