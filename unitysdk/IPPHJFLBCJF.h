#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

#define IPPHJFLBCJF_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7AEC40)
#define IPPHJFLBCJF__CCTOR_OFFSET UNITYSDK_OFFSET(0x146FFFC0)
#define IPPHJFLBCJF__CTOR_OFFSET UNITYSDK_OFFSET(0x7AECC0)

inline static constexpr unsigned int IPPHJFLBCJF_TypeDefinitionIndex = 88296;

struct alignas(4) IPPHJFLBCJF
{
	static ::System::Int32* StaticGet_CCOEOLGDGDC()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(IPPHJFLBCJF_TypeDefinitionIndex)->GetStaticField(0xB170);
	}
	::MoleMole::EntityHandle GEMICJKBIGI; // 0x10
	::Foundation::Unreal::FTransform BLAPIOJINMD; // 0x20
	::System::Single PDEEGHNFOGN; // 0x40
	::System::Int32 KNOMDBMJELN; // 0x44

	::System::Void _ctor(::MoleMole::EntityHandle& BKPCDAMPGJF, ::Foundation::Unreal::FTransform& KPAKNPFHCOA, ::System::Single& EKDGKHBPNGN, ::System::Int32 IDGOBDHHBDN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle&, ::Foundation::Unreal::FTransform&, ::System::Single&, ::System::Int32))((::PBYTE)hIl2Cpp + IPPHJFLBCJF__CTOR_OFFSET))(this, BKPCDAMPGJF, KPAKNPFHCOA, EKDGKHBPNGN, IDGOBDHHBDN);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPPHJFLBCJF__CCTOR_OFFSET))();
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPPHJFLBCJF_JGJAKAFHLCD_OFFSET))(this);
	}
};
