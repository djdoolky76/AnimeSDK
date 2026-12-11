#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/GetBlackboardNode.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardArrayNode_1_TypeDefinitionIndex = 3309;

	template <typename T>
	class GetBlackboardArrayNode_1 : public ::miHoYo::HYG::Scripting::GetBlackboardNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Collections::Generic::List_1<T>*>* outDataArray; // 0x0
		::System::Collections::Generic::List_1<T>* _array; // 0x0
	};
}
