#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardKey_ValueSharingStrategy.h"

#define F35831B7BFC68CEC_F16AA97237E9A2A2_OFFSET UNITYSDK_OFFSET(0xAA18140)
#define F35831B7BFC68CEC__CTOR_OFFSET UNITYSDK_OFFSET(0xAA18150)

inline static constexpr unsigned int F35831B7BFC68CEC_TypeDefinitionIndex = 3756;

class F35831B7BFC68CEC : public ::System::Attribute
{
public:
	::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy FC1FB867AD9FD950; // 0x10

	::System::Void _ctor(::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy AF9BCE3783AA8F51)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy))((::PBYTE)hIl2Cpp + F35831B7BFC68CEC__CTOR_OFFSET))(this, AF9BCE3783AA8F51);
	}

	::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy F16AA97237E9A2A2()
	{
		return ((::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy(*)(::PVOID))((::PBYTE)hIl2Cpp + F35831B7BFC68CEC_F16AA97237E9A2A2_OFFSET))(this);
	}
};
