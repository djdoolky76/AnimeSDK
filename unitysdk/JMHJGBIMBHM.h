#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKFLBNICNDL.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JMHJGBIMBHM_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0xA090D0)
#define JMHJGBIMBHM_GMDEDNKBMPC_OFFSET UNITYSDK_OFFSET(0xA090C0)
#define JMHJGBIMBHM_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA090B0)
#define JMHJGBIMBHM__CTOR_OFFSET UNITYSDK_OFFSET(0xA09080)

inline static constexpr unsigned int JMHJGBIMBHM_TypeDefinitionIndex = 30001;

struct alignas(4) JMHJGBIMBHM
{
	::System::Int32 KGOICPLLHNG; // 0x10
	::System::Int32 EIHLHAHOKEK; // 0x14
	::System::UInt16 JEHIFEGLGPL; // 0x18
	::System::UInt16 DDBEMMMIBGG; // 0x1A
	::FKFLBNICNDL FFEDFIEJKNG; // 0x1C
	::FKFLBNICNDL IIDFPMLKLFP; // 0x20
	::FKFLBNICNDL BLAHEMJHBGP; // 0x24

	::System::Void _ctor(::System::Int32 EBBEDBFHHEI, ::System::Int32 IBCFHHIGMCB, ::System::UInt16 CHFFBJNLGJD, ::FKFLBNICNDL OECCCPCLNGG, ::FKFLBNICNDL CNBLIKCJJPD, ::FKFLBNICNDL GNJPCKNDADC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::UInt16, ::FKFLBNICNDL, ::FKFLBNICNDL, ::FKFLBNICNDL))((::PBYTE)hIl2Cpp + JMHJGBIMBHM__CTOR_OFFSET))(this, EBBEDBFHHEI, IBCFHHIGMCB, CHFFBJNLGJD, OECCCPCLNGG, CNBLIKCJJPD, GNJPCKNDADC);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHJGBIMBHM_TOSTRING_OFFSET))(this);
	}

	::System::Boolean GMDEDNKBMPC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHJGBIMBHM_GMDEDNKBMPC_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHJGBIMBHM_BAFJFFOCDAC_OFFSET))(this);
	}
};
