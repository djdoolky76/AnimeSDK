#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_LIGGKNPNCGB_NGIPIKDBMGF_OFFSET UNITYSDK_OFFSET(0x13DD8760)
#define MHEGCBHLMPC_LIGGKNPNCGB_NNCFHBKGDJC_OFFSET UNITYSDK_OFFSET(0x13DD8770)
#define MHEGCBHLMPC_LIGGKNPNCGB__CTOR_OFFSET UNITYSDK_OFFSET(0x13DD8750)

inline static constexpr unsigned int MHEGCBHLMPC_LIGGKNPNCGB_TypeDefinitionIndex = 55816;

class MHEGCBHLMPC_LIGGKNPNCGB : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_LIGGKNPNCGB__CTOR_OFFSET))(this);
	}

	::System::Void NGIPIKDBMGF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_LIGGKNPNCGB_NGIPIKDBMGF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NNCFHBKGDJC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_LIGGKNPNCGB_NNCFHBKGDJC_OFFSET))(this, OOFOCBNMLHG);
	}
};
