#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F850A2ED0B063AD7.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T> class Action_1; }

#define F1F685904B0FA58E_A80C0284ED567424_OFFSET UNITYSDK_OFFSET(0xB4E9FE0)
#define F1F685904B0FA58E__CTOR_OFFSET UNITYSDK_OFFSET(0xB4E9FC0)

inline static constexpr unsigned int F1F685904B0FA58E_TypeDefinitionIndex = 7654;

struct alignas(8) F1F685904B0FA58E
{
	::miHoYo::HYG::GameplayTags::GameplayTag FE34B03AFA3EC4D6; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag AAC1EE1B25954A1F; // 0x14
	::System::UInt64 B3556C1D6831184A; // 0x18
	::System::Action_1<::F850A2ED0B063AD7>* BE35AAE5BDBB3D55; // 0x20
	::System::Int32 F03977F4D324E0E4; // 0x28

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0, ::miHoYo::HYG::GameplayTags::GameplayTag B838FDAAF3F7C854, ::System::UInt64 F439D6852492D2D2, ::System::Action_1<::F850A2ED0B063AD7>* F49CA39E75588A66, ::System::Int32 BA5D5CDA73A672EC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64, ::System::Action_1<::F850A2ED0B063AD7>*, ::System::Int32))((::PBYTE)hIl2Cpp + F1F685904B0FA58E__CTOR_OFFSET))(this, E27969A19E1584D0, B838FDAAF3F7C854, F439D6852492D2D2, F49CA39E75588A66, BA5D5CDA73A672EC);
	}

	/*
	static ::F1F685904B0FA58E A80C0284ED567424(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::F1F685904B0FA58E(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F1F685904B0FA58E_A80C0284ED567424_OFFSET))(AF861BD530DB4C30);
	}
	*/
};
