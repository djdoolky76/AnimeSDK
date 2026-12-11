#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/NewTask/ExecutableClientEffect.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG { class PositionInfo; }

#define FA2009DCE6F240E8_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0xD4FE590)
#define FA2009DCE6F240E8__CTOR_OFFSET UNITYSDK_OFFSET(0xD4FE580)

inline static constexpr unsigned int FA2009DCE6F240E8_TypeDefinitionIndex = 18917;

class FA2009DCE6F240E8 : public ::miHoYo::HYG::NewTask::ExecutableClientEffect
{
public:
	::miHoYo::HYG::PositionInfo* B8D8C861686B5571; // 0x10
	::System::String* B26A5E434881FCF1; // 0x18
	::System::Single AFD5C6E23FE127FA; // 0x20
	::System::Boolean ED5183308C8D096A; // 0x24
	::System::Byte _padding0[0x3];
	::System::Single BE6B880A8A179B1B; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA2009DCE6F240E8__CTOR_OFFSET))(this);
	}

	::System::Void EBAB35BC9CED65C3(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + FA2009DCE6F240E8_EBAB35BC9CED65C3_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
