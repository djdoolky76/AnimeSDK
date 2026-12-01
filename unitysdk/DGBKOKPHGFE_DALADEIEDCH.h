#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIFont; }
namespace System { class Action; }

#define DGBKOKPHGFE_DALADEIEDCH_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x10436440)
#define DGBKOKPHGFE_DALADEIEDCH__CTOR_OFFSET UNITYSDK_OFFSET(0x10436430)

inline static constexpr unsigned int DGBKOKPHGFE_DALADEIEDCH_TypeDefinitionIndex = 85206;

class DGBKOKPHGFE_DALADEIEDCH : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGBKOKPHGFE_DALADEIEDCH__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigUIFont* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIFont*))((::PBYTE)hIl2Cpp + DGBKOKPHGFE_DALADEIEDCH_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
