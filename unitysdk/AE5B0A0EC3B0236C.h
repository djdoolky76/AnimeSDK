#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define AE5B0A0EC3B0236C_EC5B0790A656AFF9_OFFSET UNITYSDK_OFFSET(0xA289870)
#define AE5B0A0EC3B0236C__CTOR_OFFSET UNITYSDK_OFFSET(0xA2899C0)

inline static constexpr unsigned int AE5B0A0EC3B0236C_TypeDefinitionIndex = 24367;

class AE5B0A0EC3B0236C : public ::System::Object
{
public:
	::System::Boolean B9AC478786C07E7B; // 0x10
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::Entities::Entity E4534AA7673431F4; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE5B0A0EC3B0236C__CTOR_OFFSET))(this);
	}

	::System::Void EC5B0790A656AFF9(::System::Boolean F320053D34FAC5E7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AE5B0A0EC3B0236C_EC5B0790A656AFF9_OFFSET))(this, F320053D34FAC5E7);
	}
};
