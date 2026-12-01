#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_OAMLGHKLLDJ_INKLFFBJBMA_OFFSET UNITYSDK_OFFSET(0x11D8DCA0)
#define MHEGCBHLMPC_OAMLGHKLLDJ_KCGFONONBJK_OFFSET UNITYSDK_OFFSET(0x11D8DCB0)
#define MHEGCBHLMPC_OAMLGHKLLDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11D8DC90)

inline static constexpr unsigned int MHEGCBHLMPC_OAMLGHKLLDJ_TypeDefinitionIndex = 55811;

class MHEGCBHLMPC_OAMLGHKLLDJ : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_OAMLGHKLLDJ__CTOR_OFFSET))(this);
	}

	::System::Void INKLFFBJBMA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_OAMLGHKLLDJ_INKLFFBJBMA_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KCGFONONBJK(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_OAMLGHKLLDJ_KCGFONONBJK_OFFSET))(this, OOFOCBNMLHG);
	}
};
