#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/GetBlackboardNode.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBArrayIdenticalAsArrayNode_1_TypeDefinitionIndex = 5634;

	template <typename T>
	class BBArrayIdenticalAsArrayNode_1 : public ::miHoYo::HYG::Scripting::GetBlackboardNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::Generic::List_1<T>*>* inDataArray; // 0x0
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataResult; // 0x0
	};
}
