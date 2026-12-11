#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class BedSlot; }

#define MIHOYO_HYG_ENTITIES_BEDSLOTSCRIPTABLEOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0xABDCBE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BedSlotScriptableObj_TypeDefinitionIndex = 4469;

	class BedSlotScriptableObj : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::BedSlot*>* slots; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEDSLOTSCRIPTABLEOBJ__CTOR_OFFSET))(this);
		}
	};
}
