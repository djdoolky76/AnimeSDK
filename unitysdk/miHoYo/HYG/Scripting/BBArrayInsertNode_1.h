#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/SetBlackboardNode.h"

namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBArrayInsertNode_1_TypeDefinitionIndex = 8795;

	template <typename T>
	class BBArrayInsertNode_1 : public ::miHoYo::HYG::Scripting::SetBlackboardNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<T>* inData; // 0x0
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Int32>* inIndex; // 0x0
		T _inData; // 0x0
	};
}
