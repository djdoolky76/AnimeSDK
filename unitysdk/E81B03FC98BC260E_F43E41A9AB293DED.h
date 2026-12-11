#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E81B03FC98BC260E;
namespace miHoYo::HYG { class AdvanceNoticeData; }

#define E81B03FC98BC260E_F43E41A9AB293DED_B7849D896763147B_OFFSET UNITYSDK_OFFSET(0xC7F7100)
#define E81B03FC98BC260E_F43E41A9AB293DED__CTOR_OFFSET UNITYSDK_OFFSET(0xC7EF0D0)

inline static constexpr unsigned int E81B03FC98BC260E_F43E41A9AB293DED_TypeDefinitionIndex = 14354;

class E81B03FC98BC260E_F43E41A9AB293DED : public ::System::Object
{
public:
	::miHoYo::HYG::AdvanceNoticeData* AA42009FA25CF70C; // 0x10
	::E81B03FC98BC260E* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E81B03FC98BC260E_F43E41A9AB293DED__CTOR_OFFSET))(this);
	}

	::System::Void B7849D896763147B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E81B03FC98BC260E_F43E41A9AB293DED_B7849D896763147B_OFFSET))(this);
	}
};
