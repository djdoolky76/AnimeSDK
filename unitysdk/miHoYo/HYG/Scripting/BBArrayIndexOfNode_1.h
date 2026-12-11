#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/GetBlackboardNode.h"

namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBArrayIndexOfNode_1_TypeDefinitionIndex = 1446;

	template <typename T>
	class BBArrayIndexOfNode_1 : public ::miHoYo::HYG::Scripting::GetBlackboardNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<T>* inData; // 0x0
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* outDataResult; // 0x0
		T _inData; // 0x0
	};
}
