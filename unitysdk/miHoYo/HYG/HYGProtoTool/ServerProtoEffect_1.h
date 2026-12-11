#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int ServerProtoEffect_1_TypeDefinitionIndex = 5918;

	template <typename T>
	class ServerProtoEffect_1 : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		T proto; // 0x0
	};
}
