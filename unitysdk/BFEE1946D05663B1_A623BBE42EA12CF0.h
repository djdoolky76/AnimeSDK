#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Action; }

#define BFEE1946D05663B1_A623BBE42EA12CF0__CTOR_OFFSET UNITYSDK_OFFSET(0xAAA2980)

inline static constexpr unsigned int BFEE1946D05663B1_A623BBE42EA12CF0_TypeDefinitionIndex = 3996;

class BFEE1946D05663B1_A623BBE42EA12CF0 : public ::System::Object
{
public:
	::System::Action* BC4FD5E25733084C; // 0x10
	::miHoYo::HYG::Entities::ATLStateInfo F57566DC034780ED; // 0x18
	::System::UInt64 E34F629A549D753C; // 0x78
	::miHoYo::HYG::GameplayTags::GameplayTag E2B6B65236AF95F1; // 0x80
	::System::Boolean F432858E35C0DE2B; // 0x84

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEE1946D05663B1_A623BBE42EA12CF0__CTOR_OFFSET))(this);
	}
};
