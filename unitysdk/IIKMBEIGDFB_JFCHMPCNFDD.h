#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigZipLine; }
namespace System { class Action; }

#define IIKMBEIGDFB_JFCHMPCNFDD_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x169A6D60)
#define IIKMBEIGDFB_JFCHMPCNFDD__CTOR_OFFSET UNITYSDK_OFFSET(0x169A6D50)

inline static constexpr unsigned int IIKMBEIGDFB_JFCHMPCNFDD_TypeDefinitionIndex = 84013;

class IIKMBEIGDFB_JFCHMPCNFDD : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIKMBEIGDFB_JFCHMPCNFDD__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigZipLine* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigZipLine*))((::PBYTE)hIl2Cpp + IIKMBEIGDFB_JFCHMPCNFDD_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
