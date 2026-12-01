#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define JNPLENDCJJL_HMDEBEBGMAA_HPLKHOHGFIG_OFFSET UNITYSDK_OFFSET(0x16B6AF20)
#define JNPLENDCJJL_HMDEBEBGMAA__CTOR_OFFSET UNITYSDK_OFFSET(0x16B6AF10)

inline static constexpr unsigned int JNPLENDCJJL_HMDEBEBGMAA_TypeDefinitionIndex = 39500;

class JNPLENDCJJL_HMDEBEBGMAA : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPLENDCJJL_HMDEBEBGMAA__CTOR_OFFSET))(this);
	}

	::System::Void HPLKHOHGFIG(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JNPLENDCJJL_HMDEBEBGMAA_HPLKHOHGFIG_OFFSET))(this, OOFOCBNMLHG);
	}
};
