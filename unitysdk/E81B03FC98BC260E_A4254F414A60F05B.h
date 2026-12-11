#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E81B03FC98BC260E;
namespace miHoYo::HYG { class AdvanceNoticeData; }

#define E81B03FC98BC260E_A4254F414A60F05B_AF68377D11CEE39A_OFFSET UNITYSDK_OFFSET(0xC7F70A0)
#define E81B03FC98BC260E_A4254F414A60F05B__CTOR_OFFSET UNITYSDK_OFFSET(0xC7EEBE0)

inline static constexpr unsigned int E81B03FC98BC260E_A4254F414A60F05B_TypeDefinitionIndex = 14352;

class E81B03FC98BC260E_A4254F414A60F05B : public ::System::Object
{
public:
	::miHoYo::HYG::AdvanceNoticeData* AA42009FA25CF70C; // 0x10
	::E81B03FC98BC260E* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E81B03FC98BC260E_A4254F414A60F05B__CTOR_OFFSET))(this);
	}

	::System::Void AF68377D11CEE39A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E81B03FC98BC260E_A4254F414A60F05B_AF68377D11CEE39A_OFFSET))(this);
	}
};
