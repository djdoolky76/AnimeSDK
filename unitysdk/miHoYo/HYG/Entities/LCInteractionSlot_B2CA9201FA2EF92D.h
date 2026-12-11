#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCInteractionSlot_B2CA9201FA2EF92D_TypeDefinitionIndex = 12981;

	class LCInteractionSlot_B2CA9201FA2EF92D : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::LCInteractionSlot* BC616BB28EA26010; // 0x0
		::System::Int32 FB574B075DC27931; // 0x0
		::System::Action_1<::System::Object*>* B68FE63E3C4511BA; // 0x0
	};
}
