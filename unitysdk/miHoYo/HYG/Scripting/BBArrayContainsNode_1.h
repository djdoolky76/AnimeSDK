#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/GetBlackboardNode.h"

namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBArrayContainsNode_1_TypeDefinitionIndex = 20666;

	template <typename T>
	class BBArrayContainsNode_1 : public ::miHoYo::HYG::Scripting::GetBlackboardNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<T>* inData; // 0x0
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataResult; // 0x0
		T _inData; // 0x0
	};
}
