#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define ED8D082B0D8EF0D2_A5CD22DFCB2C6B3B_OFFSET UNITYSDK_OFFSET(0xD4F0950)
#define ED8D082B0D8EF0D2_BEF3AE1D586C05F1_OFFSET UNITYSDK_OFFSET(0xD4F0930)
#define ED8D082B0D8EF0D2_EEBD4652F7CB2300_OFFSET UNITYSDK_OFFSET(0xD4F0940)
#define ED8D082B0D8EF0D2_FE2E908971B75201_OFFSET UNITYSDK_OFFSET(0xD4F0920)
#define ED8D082B0D8EF0D2__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F0960)

inline static constexpr unsigned int ED8D082B0D8EF0D2_TypeDefinitionIndex = 18871;

struct alignas(4) ED8D082B0D8EF0D2
{
	::miHoYo::HYG::GameplayTags::GameplayTag EB411E53720871DA; // 0x10
	::System::Int32 A12486B900298759; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::System::Int32 ED7A229CEC567222)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + ED8D082B0D8EF0D2__CTOR_OFFSET))(this, E9AF42A331F4B8B1, ED7A229CEC567222);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FE2E908971B75201()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + ED8D082B0D8EF0D2_FE2E908971B75201_OFFSET))(this);
	}

	::System::Int32 BEF3AE1D586C05F1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ED8D082B0D8EF0D2_BEF3AE1D586C05F1_OFFSET))(this);
	}

	::System::Void EEBD4652F7CB2300(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + ED8D082B0D8EF0D2_EEBD4652F7CB2300_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A5CD22DFCB2C6B3B(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ED8D082B0D8EF0D2_A5CD22DFCB2C6B3B_OFFSET))(this, E195662459BB85EA);
	}
};
