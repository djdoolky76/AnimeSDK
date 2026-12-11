#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardAccessType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardKey_ValueSharingStrategy.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"

namespace System { class Type; }

#define F8AFB207C0FC03CE_BB4F5D00FAD6981A_OFFSET UNITYSDK_OFFSET(0xCE3C830)
#define F8AFB207C0FC03CE_F7EB99A1C8BF9991_OFFSET UNITYSDK_OFFSET(0xCE3C7E0)
#define F8AFB207C0FC03CE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE3C7F0)

inline static constexpr unsigned int F8AFB207C0FC03CE_TypeDefinitionIndex = 16465;

class F8AFB207C0FC03CE : public ::System::Attribute
{
public:
	::System::Type* E6EA1042F545BDD1; // 0x10
	::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy A71DD35BBA267209; // 0x18
	::miHoYo::HYG::DataSharing::BlackboardAccessType F82AE509D8048F3B; // 0x1C
	::miHoYo::HYG::DataSharing::UnionDataType A305C6D1845B2700; // 0x20
	::System::Boolean F69064C22E75EFC7; // 0x21
	::System::Boolean B344730B46B470E2; // 0x22

	::System::Void _ctor(::miHoYo::HYG::DataSharing::UnionDataType A305C6D1845B2700, ::System::Type* E6EA1042F545BDD1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::UnionDataType, ::System::Type*))((::PBYTE)hIl2Cpp + F8AFB207C0FC03CE__CTOR_OFFSET))(this, A305C6D1845B2700, E6EA1042F545BDD1);
	}

	::System::Void F7EB99A1C8BF9991(::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy))((::PBYTE)hIl2Cpp + F8AFB207C0FC03CE_F7EB99A1C8BF9991_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy BB4F5D00FAD6981A()
	{
		return ((::miHoYo::HYG::DataSharing::BlackboardKey_ValueSharingStrategy(*)(::PVOID))((::PBYTE)hIl2Cpp + F8AFB207C0FC03CE_BB4F5D00FAD6981A_OFFSET))(this);
	}
};
