#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class LevelAddOnConfig; }
namespace System { class Action; }

#define BMKLKNAGKNM_KDBFIDFODBM_IKJGEAPHHID_OFFSET UNITYSDK_OFFSET(0x15A97240)
#define BMKLKNAGKNM_KDBFIDFODBM__CTOR_OFFSET UNITYSDK_OFFSET(0x15A97230)

inline static constexpr unsigned int BMKLKNAGKNM_KDBFIDFODBM_TypeDefinitionIndex = 51200;

class BMKLKNAGKNM_KDBFIDFODBM : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_KDBFIDFODBM__CTOR_OFFSET))(this);
	}

	::System::Void IKJGEAPHHID(::MoleMole::Config::LevelAddOnConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::LevelAddOnConfig*))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_KDBFIDFODBM_IKJGEAPHHID_OFFSET))(this, HBJOMBHDEDL);
	}
};
