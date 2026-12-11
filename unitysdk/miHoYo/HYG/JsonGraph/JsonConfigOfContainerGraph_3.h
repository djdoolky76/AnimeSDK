#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/JsonConfig.h"

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int JsonConfigOfContainerGraph_3_TypeDefinitionIndex = 13708;

	template <typename T1, typename T2, typename T3>
	class JsonConfigOfContainerGraph_3 : public ::miHoYo::HYG::JsonGraph::JsonConfig
	{
	public:
		T1 graph; // 0x0
	};
}
