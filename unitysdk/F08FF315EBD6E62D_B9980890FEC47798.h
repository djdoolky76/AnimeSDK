#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

#define F08FF315EBD6E62D_B9980890FEC47798__CTOR_OFFSET UNITYSDK_OFFSET(0xAC0EEC0)

inline static constexpr unsigned int F08FF315EBD6E62D_B9980890FEC47798_TypeDefinitionIndex = 4494;

class F08FF315EBD6E62D_B9980890FEC47798 : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA; // 0x10
	::System::UInt32 B735DB4F607D987E; // 0x14
	::System::UInt64 E94BD42F85110AAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08FF315EBD6E62D_B9980890FEC47798__CTOR_OFFSET))(this);
	}
};
