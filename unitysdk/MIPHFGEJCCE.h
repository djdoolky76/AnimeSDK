#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIPHFGEJCCE_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x12313B30)
#define MIPHFGEJCCE_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x12313C10)
#define MIPHFGEJCCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x12313B10)

inline static constexpr unsigned int MIPHFGEJCCE_TypeDefinitionIndex = 83667;

struct alignas(4) MIPHFGEJCCE
{
	static ::MIPHFGEJCCE* StaticGet_LAPNOKGJOMM()
	{
		return (::MIPHFGEJCCE*)Il2CppClass::FromTypeDefinitionIndex(MIPHFGEJCCE_TypeDefinitionIndex)->GetStaticField(0x12990);
	}
	::System::Int32 LBCNHCNDMHD; // 0x10
	::System::Single FGKHHNHFEAA; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIPHFGEJCCE__CCTOR_OFFSET))();
	}

	/*
	static ::System::Boolean FCJEACJMACP(::MIPHFGEJCCE BIEMAHMEEOM, ::MIPHFGEJCCE KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::MIPHFGEJCCE, ::MIPHFGEJCCE))((::PBYTE)hIl2Cpp + MIPHFGEJCCE_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::MIPHFGEJCCE BIEMAHMEEOM, ::MIPHFGEJCCE KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::MIPHFGEJCCE, ::MIPHFGEJCCE))((::PBYTE)hIl2Cpp + MIPHFGEJCCE_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/
};
