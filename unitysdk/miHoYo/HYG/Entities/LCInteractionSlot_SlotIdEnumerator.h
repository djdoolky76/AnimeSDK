#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities::Interaction { class InteractionSlotConfig; }

#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC46D670)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC46D880)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC46D590)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC46D710)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC46D930)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC46DAE0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC46D5B0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC46D7C0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC46D560)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCInteractionSlot_SlotIdEnumerator_TypeDefinitionIndex = 12975;

	struct alignas(8) LCInteractionSlot_SlotIdEnumerator
	{
		::System::Object* _internalEnumerator; // 0x10

		::System::Void _ctor(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*>* AA4DC97A8D803414)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR__CTOR_OFFSET))(this, AA4DC97A8D803414);
		}

		::System::Int32 get_Current()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::Entities::LCInteractionSlot_SlotIdEnumerator GetEnumerator()
		{
			return ((::miHoYo::HYG::Entities::LCInteractionSlot_SlotIdEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_GETENUMERATOR_OFFSET))(this);
		}
		*/

		::System::Collections::Generic::IEnumerator_1<::System::Int32>* System_Collections_Generic_IEnumerable_System_Int32__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_SLOTIDENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
