#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DKNEIAPEHEJ_LPLKEOJDOCA_OFFSET UNITYSDK_OFFSET(0x1462F450)
#define DKNEIAPEHEJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1462F440)
#define DKNEIAPEHEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x7ACE10)

inline static constexpr unsigned int DKNEIAPEHEJ_TypeDefinitionIndex = 42712;

struct alignas(4) DKNEIAPEHEJ
{
	static ::System::Int32* StaticGet_BCDPLPCBMNA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DKNEIAPEHEJ_TypeDefinitionIndex)->GetStaticField(0x15700);
	}
	::System::Single LJFMEAGJODN; // 0x10
	::System::Int32 MLDAJBFFHNC; // 0x14
	::System::Boolean LMIJMODGMAJ; // 0x18

	::System::Void _ctor(::System::Single OAFKNOBFLNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DKNEIAPEHEJ__CTOR_OFFSET))(this, OAFKNOBFLNH);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKNEIAPEHEJ__CCTOR_OFFSET))();
	}

	/*
	static ::DKNEIAPEHEJ LPLKEOJDOCA()
	{
		return ((::DKNEIAPEHEJ(*)())((::PBYTE)hIl2Cpp + DKNEIAPEHEJ_LPLKEOJDOCA_OFFSET))();
	}
	*/
};
