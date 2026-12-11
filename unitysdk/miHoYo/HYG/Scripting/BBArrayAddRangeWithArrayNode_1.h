#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/SetBlackboardNode.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBArrayAddRangeWithArrayNode_1_TypeDefinitionIndex = 8010;

	template <typename T>
	class BBArrayAddRangeWithArrayNode_1 : public ::miHoYo::HYG::Scripting::SetBlackboardNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::Generic::List_1<T>*>* inData; // 0x0
		::System::Collections::Generic::List_1<T>* _inData; // 0x0
	};
}
