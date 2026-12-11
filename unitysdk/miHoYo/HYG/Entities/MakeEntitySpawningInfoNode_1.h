#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"

namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MakeEntitySpawningInfoNode_1_TypeDefinitionIndex = 7321;

	template <typename T>
	class MakeEntitySpawningInfoNode_1 : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<T>* outDataSpawningInfo; // 0x0
		T _info; // 0x0
	};
}
