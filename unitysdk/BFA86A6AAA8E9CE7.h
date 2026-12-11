#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define BFA86A6AAA8E9CE7_E6F2CD321F5721EC_OFFSET UNITYSDK_OFFSET(0xBECDB80)
#define BFA86A6AAA8E9CE7_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0xBECDB90)
#define BFA86A6AAA8E9CE7_FAAC30B96362B8DE_OFFSET UNITYSDK_OFFSET(0xBECDE70)
#define BFA86A6AAA8E9CE7__CTOR_OFFSET UNITYSDK_OFFSET(0xBECDE80)

inline static constexpr unsigned int BFA86A6AAA8E9CE7_TypeDefinitionIndex = 11078;

class BFA86A6AAA8E9CE7 : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
{
public:
	::miHoYo::HYG::Entities::Entity B4DE45FC473DBE59; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFA86A6AAA8E9CE7__CTOR_OFFSET))(this);
	}

	::System::Void E6F2CD321F5721EC(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + BFA86A6AAA8E9CE7_E6F2CD321F5721EC_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EBAB35BC9CED65C3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFA86A6AAA8E9CE7_EBAB35BC9CED65C3_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity FAAC30B96362B8DE()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + BFA86A6AAA8E9CE7_FAAC30B96362B8DE_OFFSET))(this);
	}
};
