#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/SetBlackboardNode.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int SetBlackboardArrayNode_1_TypeDefinitionIndex = 9207;

	template <typename T>
	class SetBlackboardArrayNode_1 : public ::miHoYo::HYG::Scripting::SetBlackboardNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::Generic::List_1<T>*>* inDataArray; // 0x0
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Collections::Generic::List_1<T>*>* outDataArray; // 0x0
		::System::Collections::Generic::List_1<T>* _array; // 0x0
	};
}
