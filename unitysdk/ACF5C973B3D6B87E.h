#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ACF5C973B3D6B87E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8A24990)
#define ACF5C973B3D6B87E_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8A24950)
#define ACF5C973B3D6B87E_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8A24960)
#define ACF5C973B3D6B87E_F49D8A958442428A_OFFSET UNITYSDK_OFFSET(0x8A24970)
#define ACF5C973B3D6B87E_F94B64EEBD927EA0_OFFSET UNITYSDK_OFFSET(0x8A24B60)
#define ACF5C973B3D6B87E__CTOR_OFFSET UNITYSDK_OFFSET(0x8A24980)

inline static constexpr unsigned int ACF5C973B3D6B87E_TypeDefinitionIndex = 20202;

struct alignas(8) ACF5C973B3D6B87E
{
	::System::Boolean ADC51AAD1D386B8E; // 0x10
	::System::Byte _padding0[0x7];
	::System::String* F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::System::Boolean A939DA52A72F4818)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ACF5C973B3D6B87E__CTOR_OFFSET))(this, A939DA52A72F4818);
	}

	::System::Void B6D2684ADD1E9994(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ACF5C973B3D6B87E_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* BAEA7504BA9E4F9B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACF5C973B3D6B87E_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void F49D8A958442428A(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ACF5C973B3D6B87E_F49D8A958442428A_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ACF5C973B3D6B87E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean F94B64EEBD927EA0()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACF5C973B3D6B87E_F94B64EEBD927EA0_OFFSET))(this);
	}
};
