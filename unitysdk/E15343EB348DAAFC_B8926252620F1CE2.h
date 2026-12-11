#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/AC2FCAAC4A134200.h"

#define E15343EB348DAAFC_B8926252620F1CE2_A8437DBEAA3CB26E_OFFSET UNITYSDK_OFFSET(0xB8B6E70)
#define E15343EB348DAAFC_B8926252620F1CE2__CTOR_OFFSET UNITYSDK_OFFSET(0xB8B5310)

inline static constexpr unsigned int E15343EB348DAAFC_B8926252620F1CE2_TypeDefinitionIndex = 9289;

class E15343EB348DAAFC_B8926252620F1CE2 : public ::System::Object
{
public:
	::System::UInt32 B9EEC621389E6934; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity B57A48BA7F25F541; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E15343EB348DAAFC_B8926252620F1CE2__CTOR_OFFSET))(this);
	}

	::System::Void A8437DBEAA3CB26E(::AC2FCAAC4A134200 FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::AC2FCAAC4A134200))((::PBYTE)hIl2Cpp + E15343EB348DAAFC_B8926252620F1CE2_A8437DBEAA3CB26E_OFFSET))(this, FFBE49A82BA1ACC4);
	}
};
