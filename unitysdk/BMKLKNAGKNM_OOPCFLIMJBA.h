#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Level { class LevelConfig; }
namespace System { class Action; }

#define BMKLKNAGKNM_OOPCFLIMJBA_PBMHGBFCJBO_OFFSET UNITYSDK_OFFSET(0x1B56EB80)
#define BMKLKNAGKNM_OOPCFLIMJBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B56EB70)

inline static constexpr unsigned int BMKLKNAGKNM_OOPCFLIMJBA_TypeDefinitionIndex = 51205;

class BMKLKNAGKNM_OOPCFLIMJBA : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_OOPCFLIMJBA__CTOR_OFFSET))(this);
	}

	::System::Void PBMHGBFCJBO(::MoleMole::Level::LevelConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Level::LevelConfig*))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_OOPCFLIMJBA_PBMHGBFCJBO_OFFSET))(this, HBJOMBHDEDL);
	}
};
