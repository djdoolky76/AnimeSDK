#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AC21C7896C12C352;
class EA1BA6EA1432F2D7;

namespace miHoYo::HYG::FGraph
{
	inline static constexpr unsigned int InputPortWithField_1_TypeDefinitionIndex = 61156;

	template <typename T>
	class InputPortWithField_1 : public ::System::Object
	{
	public:
		::EA1BA6EA1432F2D7* _Owner_k__BackingField; // 0x0
		::AC21C7896C12C352* _Parent_k__BackingField; // 0x0
		::System::UInt32 _Guid_k__BackingField; // 0x0
		T _Value_k__BackingField; // 0x0
	};
}
