#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetObtainedNpcsByNpcMemoryValueNode_1_TypeDefinitionIndex = 17559;

	template <typename T>
	class GetObtainedNpcsByNpcMemoryValueNode_1 : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::System::UInt64 memoryKey; // 0x0
		::miHoYo::HYG::Scripting::InDataPortWithField_1<T>* targetValue; // 0x0
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* uid; // 0x0
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Collections::Generic::List_1<::System::UInt32>*>* outNpcConfigIds; // 0x0
	};
}
