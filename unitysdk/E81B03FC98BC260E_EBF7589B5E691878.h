#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E81B03FC98BC260E;
namespace miHoYo::HYG { class AdvanceNoticeData; }

#define E81B03FC98BC260E_EBF7589B5E691878_ACD7B47FE3CEC0EA_OFFSET UNITYSDK_OFFSET(0xC7F70D0)
#define E81B03FC98BC260E_EBF7589B5E691878__CTOR_OFFSET UNITYSDK_OFFSET(0xC7F3270)

inline static constexpr unsigned int E81B03FC98BC260E_EBF7589B5E691878_TypeDefinitionIndex = 14353;

class E81B03FC98BC260E_EBF7589B5E691878 : public ::System::Object
{
public:
	::miHoYo::HYG::AdvanceNoticeData* AA42009FA25CF70C; // 0x10
	::E81B03FC98BC260E* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E81B03FC98BC260E_EBF7589B5E691878__CTOR_OFFSET))(this);
	}

	::System::Void ACD7B47FE3CEC0EA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E81B03FC98BC260E_EBF7589B5E691878_ACD7B47FE3CEC0EA_OFFSET))(this);
	}
};
