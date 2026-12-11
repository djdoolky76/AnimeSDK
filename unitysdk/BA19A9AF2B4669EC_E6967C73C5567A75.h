#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FurnitureEdit/Command/ExecuteSource.h"

class BA19A9AF2B4669EC;
namespace System { class Action; }

#define BA19A9AF2B4669EC_E6967C73C5567A75_E6A804937D50B95B_OFFSET UNITYSDK_OFFSET(0x9E55D60)
#define BA19A9AF2B4669EC_E6967C73C5567A75__CTOR_OFFSET UNITYSDK_OFFSET(0x9E55590)

inline static constexpr unsigned int BA19A9AF2B4669EC_E6967C73C5567A75_TypeDefinitionIndex = 23181;

class BA19A9AF2B4669EC_E6967C73C5567A75 : public ::System::Object
{
public:
	::BA19A9AF2B4669EC* BC616BB28EA26010; // 0x10
	::System::Action* EAECA2E7A9507B2A; // 0x18
	::System::Action* AC076349D84DE1D2; // 0x20
	::miHoYo::HYG::FurnitureEdit::Command::ExecuteSource F9AE58E155D906EE; // 0x28
	::System::Int32 A9C7618D29BF4DC0; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA19A9AF2B4669EC_E6967C73C5567A75__CTOR_OFFSET))(this);
	}

	::System::Void E6A804937D50B95B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA19A9AF2B4669EC_E6967C73C5567A75_E6A804937D50B95B_OFFSET))(this);
	}
};
