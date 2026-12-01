#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class FeverConfig; }
namespace System { class Action; }

#define LHACJOHCNOM_HPIGAKDDIJC_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x13F3CC10)
#define LHACJOHCNOM_HPIGAKDDIJC__CTOR_OFFSET UNITYSDK_OFFSET(0x13F3CC00)

inline static constexpr unsigned int LHACJOHCNOM_HPIGAKDDIJC_TypeDefinitionIndex = 68018;

class LHACJOHCNOM_HPIGAKDDIJC : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHACJOHCNOM_HPIGAKDDIJC__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::FeverConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::FeverConfig*))((::PBYTE)hIl2Cpp + LHACJOHCNOM_HPIGAKDDIJC_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
