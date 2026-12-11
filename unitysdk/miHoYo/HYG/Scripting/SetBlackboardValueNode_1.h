#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/SetBlackboardNode.h"

namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardValueNode_1_TypeDefinitionIndex = 13595;

	template <typename T>
	class SetBlackboardValueNode_1 : public ::miHoYo::HYG::Scripting::SetBlackboardNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<T>* inDataValue; // 0x0
		::miHoYo::HYG::Scripting::OutDataPort_1<T>* outDataValue; // 0x0
		T _value; // 0x0
	};
}
