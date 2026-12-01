#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KAAKAGAOMJA_BHMLENLFGFE;
namespace MoleMole::Config { class ConfigGamepadRumble; }
namespace System { template <typename T> class Action_1; }

#define KAAKAGAOMJA_COJPPGKBGNL_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x18F2AC60)
#define KAAKAGAOMJA_COJPPGKBGNL__CTOR_OFFSET UNITYSDK_OFFSET(0x18F2AC50)

inline static constexpr unsigned int KAAKAGAOMJA_COJPPGKBGNL_TypeDefinitionIndex = 42190;

class KAAKAGAOMJA_COJPPGKBGNL : public ::System::Object
{
public:
	::KAAKAGAOMJA_BHMLENLFGFE* JOKIHLJDNPP; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigGamepadRumble*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAKAGAOMJA_COJPPGKBGNL__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigGamepadRumble* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGamepadRumble*))((::PBYTE)hIl2Cpp + KAAKAGAOMJA_COJPPGKBGNL_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
