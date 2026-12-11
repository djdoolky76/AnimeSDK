#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AC21C7896C12C352;
class EA1BA6EA1432F2D7;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

namespace miHoYo::HYG::FGraph
{
	inline static constexpr unsigned int MultiOutputPort_1_TypeDefinitionIndex = 61136;

	template <typename T>
	class MultiOutputPort_1 : public ::System::Object
	{
	public:
		::EA1BA6EA1432F2D7* _Owner_k__BackingField; // 0x0
		::System::UInt32 _Guid_k__BackingField; // 0x0
		::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>* _Children_k__BackingField; // 0x0
	};
}
