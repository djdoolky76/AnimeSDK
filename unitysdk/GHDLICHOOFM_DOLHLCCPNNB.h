#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENFCHMFLPFJ;

#define GHDLICHOOFM_DOLHLCCPNNB_DHIBJFFOHHE_OFFSET UNITYSDK_OFFSET(0x13B8F700)
#define GHDLICHOOFM_DOLHLCCPNNB__CTOR_OFFSET UNITYSDK_OFFSET(0x13B8F6F0)

inline static constexpr unsigned int GHDLICHOOFM_DOLHLCCPNNB_TypeDefinitionIndex = 63284;

class GHDLICHOOFM_DOLHLCCPNNB : public ::System::Object
{
public:
	::System::Int32 PHNMDFPNOFM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDLICHOOFM_DOLHLCCPNNB__CTOR_OFFSET))(this);
	}

	::System::Boolean DHIBJFFOHHE(::ENFCHMFLPFJ* HNCJDLDAJNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::ENFCHMFLPFJ*))((::PBYTE)hIl2Cpp + GHDLICHOOFM_DOLHLCCPNNB_DHIBJFFOHHE_OFFSET))(this, HNCJDLDAJNM);
	}
};
