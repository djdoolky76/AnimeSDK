#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class TagLibraryConfig; }
namespace System { class Action; }

#define BALBIKNBGEF_EMBCAHLOFNC_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x13846A90)
#define BALBIKNBGEF_EMBCAHLOFNC__CTOR_OFFSET UNITYSDK_OFFSET(0x13846A80)

inline static constexpr unsigned int BALBIKNBGEF_EMBCAHLOFNC_TypeDefinitionIndex = 43592;

class BALBIKNBGEF_EMBCAHLOFNC : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BALBIKNBGEF_EMBCAHLOFNC__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::TagLibraryConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::TagLibraryConfig*))((::PBYTE)hIl2Cpp + BALBIKNBGEF_EMBCAHLOFNC_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
