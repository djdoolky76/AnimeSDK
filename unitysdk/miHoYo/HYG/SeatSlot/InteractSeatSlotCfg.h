#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SEATSLOT_INTERACTSEATSLOTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xD153C30)

namespace miHoYo::HYG::SeatSlot
{
	inline static constexpr unsigned int InteractSeatSlotCfg_TypeDefinitionIndex = 17427;

	class InteractSeatSlotCfg : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::System::Int32 mainTransformId; // 0x14
		::UnityEngine::Vector3 localPos; // 0x18
		::UnityEngine::Quaternion localRot; // 0x24
		::System::Int32 backwardCheckPullSeatSlotId; // 0x34
		::System::Collections::Generic::List_1<::System::Int32>* transformSitSlotIds; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_INTERACTSEATSLOTCFG__CTOR_OFFSET))(this);
		}
	};
}
