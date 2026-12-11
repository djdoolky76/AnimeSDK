#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConditionInput.h"

namespace System::Text { class StringBuilder; }

#define BBDEB30929D8795E_BCE3388CC4CE4DD0_OFFSET UNITYSDK_OFFSET(0xA6957E0)
#define BBDEB30929D8795E_E08B8659B6276E62_OFFSET UNITYSDK_OFFSET(0xA695920)
#define BBDEB30929D8795E_E5809B4343D96614_OFFSET UNITYSDK_OFFSET(0xA695730)
#define BBDEB30929D8795E_FEB01EFD00EFBAF2_OFFSET UNITYSDK_OFFSET(0xA695720)
#define BBDEB30929D8795E__CTOR_OFFSET UNITYSDK_OFFSET(0xA695710)

inline static constexpr unsigned int BBDEB30929D8795E_TypeDefinitionIndex = 25590;

class BBDEB30929D8795E : public ::miHoYo::HYG::ConditionInput
{
public:
	::System::Single E195662459BB85EA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDEB30929D8795E__CTOR_OFFSET))(this);
	}

	::System::Single FEB01EFD00EFBAF2(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BBDEB30929D8795E_FEB01EFD00EFBAF2_OFFSET))(this, BB578268137759BE);
	}

	::System::Single E5809B4343D96614(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BBDEB30929D8795E_E5809B4343D96614_OFFSET))(this, BF1A4EF8BC5748BB);
	}

	::System::Void BCE3388CC4CE4DD0(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::UInt64))((::PBYTE)hIl2Cpp + BBDEB30929D8795E_BCE3388CC4CE4DD0_OFFSET))(this, F6B9AE4BB8478CD7, BF1A4EF8BC5748BB);
	}

	::System::Void E08B8659B6276E62(::System::Text::StringBuilder* BB578268137759BE, ::System::UInt64 E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::UInt64))((::PBYTE)hIl2Cpp + BBDEB30929D8795E_E08B8659B6276E62_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}
};
