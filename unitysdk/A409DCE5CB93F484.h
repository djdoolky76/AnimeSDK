#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A409DCE5CB93F484_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAE47770)
#define A409DCE5CB93F484_A9C7219136D17D22_OFFSET UNITYSDK_OFFSET(0xAE47760)
#define A409DCE5CB93F484_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAE47900)
#define A409DCE5CB93F484_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAE47750)
#define A409DCE5CB93F484_F9ACA1827C373AC2_OFFSET UNITYSDK_OFFSET(0xAE478E0)
#define A409DCE5CB93F484__CTOR_OFFSET UNITYSDK_OFFSET(0xAE478F0)

inline static constexpr unsigned int A409DCE5CB93F484_TypeDefinitionIndex = 5425;

struct alignas(4) A409DCE5CB93F484
{
	::System::UInt32 A4707B43E0B1EAEB; // 0x10
	::System::Single F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::System::UInt32 E435C00CCFADDA43)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A409DCE5CB93F484__CTOR_OFFSET))(this, E435C00CCFADDA43);
	}

	::System::Single BAEA7504BA9E4F9B()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A409DCE5CB93F484_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::UInt32 A9C7219136D17D22()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A409DCE5CB93F484_A9C7219136D17D22_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A409DCE5CB93F484_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void F9ACA1827C373AC2(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A409DCE5CB93F484_F9ACA1827C373AC2_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6D2684ADD1E9994(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A409DCE5CB93F484_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
