#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ScenePerformConfig; }
namespace System { class Action; }

#define DDIIFNJFALG_OECHHIJMOAL_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x16F9FDB0)
#define DDIIFNJFALG_OECHHIJMOAL__CTOR_OFFSET UNITYSDK_OFFSET(0x16F9FDA0)

inline static constexpr unsigned int DDIIFNJFALG_OECHHIJMOAL_TypeDefinitionIndex = 91977;

class DDIIFNJFALG_OECHHIJMOAL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIIFNJFALG_OECHHIJMOAL__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ScenePerformConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScenePerformConfig*))((::PBYTE)hIl2Cpp + DDIIFNJFALG_OECHHIJMOAL_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
