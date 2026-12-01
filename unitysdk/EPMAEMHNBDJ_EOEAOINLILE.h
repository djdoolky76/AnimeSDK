#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/TextureSheetType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

class FMLEHHJAFFL;
namespace MoleMole { class TextureSheetSkipFrameParam; }
namespace System { class String; }

#define EPMAEMHNBDJ_EOEAOINLILE_EHOOLDNEAKE_OFFSET UNITYSDK_OFFSET(0x41AA70)
#define EPMAEMHNBDJ_EOEAOINLILE_KPLDDMFNNGB_OFFSET UNITYSDK_OFFSET(0x7BC480)
#define EPMAEMHNBDJ_EOEAOINLILE__CTOR_OFFSET UNITYSDK_OFFSET(0x81EB50)

inline static constexpr unsigned int EPMAEMHNBDJ_EOEAOINLILE_TypeDefinitionIndex = 87146;

struct alignas(8) EPMAEMHNBDJ_EOEAOINLILE
{
	::System::Int32 GHENKGOHILD; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* GJAIDBBKNBF; // 0x18
	::System::Boolean FMMJHAGJJMH; // 0x20
	::System::Byte _padding1[0x3];
	::MoleMole::TextureSheetType EDLHIBBHHIK; // 0x24
	::System::Int32 FEFLDILBLMD; // 0x28
	::System::Byte _padding2[0x4];
	::MoleMole::TextureSheetSkipFrameParam* DPNLEILDBON; // 0x30
	::System::Int32 BAOHKFGPIAI; // 0x38
	::System::Byte _padding3[0x4];
	::FMLEHHJAFFL* KBCOJJFNPMB; // 0x40
	::System::Nullable_1<::System::Single> _LIMFJJCJBDC_k__BackingField; // 0x48

	::System::Void _ctor(::System::String* EGBHCFAJJCO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_EOEAOINLILE__CTOR_OFFSET))(this, EGBHCFAJJCO);
	}

	::System::Nullable_1<::System::Single> EHOOLDNEAKE()
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_EOEAOINLILE_EHOOLDNEAKE_OFFSET))(this);
	}

	::System::Void KPLDDMFNNGB(::System::Nullable_1<::System::Single> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_EOEAOINLILE_KPLDDMFNNGB_OFFSET))(this, HNKPIJBBEMN);
	}
};
