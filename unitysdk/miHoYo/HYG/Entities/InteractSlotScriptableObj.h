#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class InteractSlot; }

#define MIHOYO_HYG_ENTITIES_INTERACTSLOTSCRIPTABLEOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0xB622EE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractSlotScriptableObj_TypeDefinitionIndex = 8246;

	class InteractSlotScriptableObj : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractSlot*>* slots; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTSLOTSCRIPTABLEOBJ__CTOR_OFFSET))(this);
		}
	};
}
