#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigPlayerAccessoryEffect; }
namespace System { class Action; }

#define PONDGOPBPPI_OMHFAOOJCKG_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x16618220)
#define PONDGOPBPPI_OMHFAOOJCKG__CTOR_OFFSET UNITYSDK_OFFSET(0x16618210)

inline static constexpr unsigned int PONDGOPBPPI_OMHFAOOJCKG_TypeDefinitionIndex = 89531;

class PONDGOPBPPI_OMHFAOOJCKG : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PONDGOPBPPI_OMHFAOOJCKG__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigPlayerAccessoryEffect* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigPlayerAccessoryEffect*))((::PBYTE)hIl2Cpp + PONDGOPBPPI_OMHFAOOJCKG_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
