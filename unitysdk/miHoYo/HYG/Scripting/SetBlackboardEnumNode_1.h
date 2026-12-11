#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/SetBlackboardNode.h"

namespace System { class Object; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardEnumNode_1_TypeDefinitionIndex = 12672;

	template <typename T>
	class SetBlackboardEnumNode_1 : public ::miHoYo::HYG::Scripting::SetBlackboardNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Object*>* inDataValue; // 0x0
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Object*>* outDataValue; // 0x0
		T _value; // 0x0
	};
}
