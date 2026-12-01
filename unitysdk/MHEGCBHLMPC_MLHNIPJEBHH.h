#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MHEGCBHLMPC_MLHNIPJEBHH_GBBKFMAOOCM_OFFSET UNITYSDK_OFFSET(0x15DD6D70)
#define MHEGCBHLMPC_MLHNIPJEBHH_JPNNAFMBPAJ_OFFSET UNITYSDK_OFFSET(0x15DD6D60)
#define MHEGCBHLMPC_MLHNIPJEBHH__CTOR_OFFSET UNITYSDK_OFFSET(0x15DD6D50)

inline static constexpr unsigned int MHEGCBHLMPC_MLHNIPJEBHH_TypeDefinitionIndex = 55815;

class MHEGCBHLMPC_MLHNIPJEBHH : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_MLHNIPJEBHH__CTOR_OFFSET))(this);
	}

	::System::Void JPNNAFMBPAJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_MLHNIPJEBHH_JPNNAFMBPAJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void GBBKFMAOOCM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_MLHNIPJEBHH_GBBKFMAOOCM_OFFSET))(this, OOFOCBNMLHG);
	}
};
