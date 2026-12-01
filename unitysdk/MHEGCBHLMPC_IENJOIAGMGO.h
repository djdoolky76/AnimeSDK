#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_IENJOIAGMGO_DIOFAPPPJAO_OFFSET UNITYSDK_OFFSET(0x1425F3C0)
#define MHEGCBHLMPC_IENJOIAGMGO_MOFGKBPIOHP_OFFSET UNITYSDK_OFFSET(0x1425F3B0)
#define MHEGCBHLMPC_IENJOIAGMGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1425F3A0)

inline static constexpr unsigned int MHEGCBHLMPC_IENJOIAGMGO_TypeDefinitionIndex = 55817;

class MHEGCBHLMPC_IENJOIAGMGO : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_IENJOIAGMGO__CTOR_OFFSET))(this);
	}

	::System::Void MOFGKBPIOHP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_IENJOIAGMGO_MOFGKBPIOHP_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void DIOFAPPPJAO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_IENJOIAGMGO_DIOFAPPPJAO_OFFSET))(this, OOFOCBNMLHG);
	}
};
