#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"

namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int MakeLiteralReferenceTypeNode_1_TypeDefinitionIndex = 10631;

	template <typename T>
	class MakeLiteralReferenceTypeNode_1 : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		T t; // 0x0
		::miHoYo::HYG::Scripting::OutDataPort_1<T>* outDataResult; // 0x0
	};
}
