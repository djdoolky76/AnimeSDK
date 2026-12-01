#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigNewbie_NewbieInputLogicType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define BDANDOLBPDG_EPLHJDEGHPJ_OFFSET UNITYSDK_OFFSET(0x875160)
#define BDANDOLBPDG_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x199647E0)
#define BDANDOLBPDG_HOIICDOFMOJ_OFFSET UNITYSDK_OFFSET(0x875280)
#define BDANDOLBPDG_KNPGECINGGG_OFFSET UNITYSDK_OFFSET(0x8750E0)
#define BDANDOLBPDG_MAKBDHHOANA_OFFSET UNITYSDK_OFFSET(0x875200)
#define BDANDOLBPDG__CCTOR_OFFSET UNITYSDK_OFFSET(0x199647A0)

inline static constexpr unsigned int BDANDOLBPDG_TypeDefinitionIndex = 59089;

struct alignas(8) BDANDOLBPDG
{
	static ::BDANDOLBPDG* StaticGet_CCEECIOJPNO()
	{
		return (::BDANDOLBPDG*)Il2CppClass::FromTypeDefinitionIndex(BDANDOLBPDG_TypeDefinitionIndex)->GetStaticField(0x45220);
	}
	::System::Single NGOCPEOMMPJ; // 0x10
	::System::Boolean KEFLOKNFOLL; // 0x14
	::System::Boolean ADLNBGJHJLD; // 0x15
	::System::Byte _padding0[0x2];
	::System::UInt64 GCCAJHJKKJI; // 0x18
	::System::Single JJCNJLOMFKD; // 0x20
	::System::Boolean EBHOAPKBOAD; // 0x24
	::System::Byte _padding1[0x3];
	::MoleMole::ConfigNewbie_NewbieInputLogicType CPEPCFFNBGM; // 0x28
	::System::Boolean HHKNJANLLCO; // 0x2C
	::System::Boolean GICAFJNKAEP; // 0x2D
	::System::Byte _padding2[0x2];
	::System::String* FNPFIMDMKCB; // 0x30
	::System::Boolean JPKCLANNCBD; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDANDOLBPDG__CCTOR_OFFSET))();
	}

	/*
	static ::BDANDOLBPDG FCMCFAJKCED()
	{
		return ((::BDANDOLBPDG(*)())((::PBYTE)hIl2Cpp + BDANDOLBPDG_FCMCFAJKCED_OFFSET))();
	}
	*/

	/*
	::BDANDOLBPDG KNPGECINGGG(::System::Single NGOCPEOMMPJ)
	{
		return ((::BDANDOLBPDG(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BDANDOLBPDG_KNPGECINGGG_OFFSET))(this, NGOCPEOMMPJ);
	}
	*/

	::System::Void EPLHJDEGHPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDANDOLBPDG_EPLHJDEGHPJ_OFFSET))(this);
	}

	/*
	::BDANDOLBPDG MAKBDHHOANA(::System::Single JJCNJLOMFKD)
	{
		return ((::BDANDOLBPDG(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BDANDOLBPDG_MAKBDHHOANA_OFFSET))(this, JJCNJLOMFKD);
	}
	*/

	/*
	::BDANDOLBPDG HOIICDOFMOJ(::System::Boolean HHKNJANLLCO)
	{
		return ((::BDANDOLBPDG(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDANDOLBPDG_HOIICDOFMOJ_OFFSET))(this, HHKNJANLLCO);
	}
	*/
};
