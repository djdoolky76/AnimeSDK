#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define F10C700016EB2774_A3DCF10C423871F1_OFFSET UNITYSDK_OFFSET(0xB95A2C0)
#define F10C700016EB2774_FEAE9BE641E8B409_OFFSET UNITYSDK_OFFSET(0xB95A2A0)
#define F10C700016EB2774__CTOR_OFFSET UNITYSDK_OFFSET(0xB95A2B0)

inline static constexpr unsigned int F10C700016EB2774_TypeDefinitionIndex = 9549;

struct alignas(4) F10C700016EB2774
{
	::System::Int32 EE91C0CC0CFB163C; // 0x10
	::System::Boolean F5A0106534CF86CB; // 0x14

	::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::Boolean A9862D8C58398664)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + F10C700016EB2774__CTOR_OFFSET))(this, A49D34EC4D431153, A9862D8C58398664);
	}

	::System::Int32 FEAE9BE641E8B409()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F10C700016EB2774_FEAE9BE641E8B409_OFFSET))(this);
	}

	::System::Boolean A3DCF10C423871F1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F10C700016EB2774_A3DCF10C423871F1_OFFSET))(this);
	}
};
