#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCharacterAimMode; }
namespace System { class Action; }

#define KNJFIHLNOPL_GEINLKBBCFC_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1586D580)
#define KNJFIHLNOPL_GEINLKBBCFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1586D570)

inline static constexpr unsigned int KNJFIHLNOPL_GEINLKBBCFC_TypeDefinitionIndex = 70050;

class KNJFIHLNOPL_GEINLKBBCFC : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNJFIHLNOPL_GEINLKBBCFC__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigCharacterAimMode* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCharacterAimMode*))((::PBYTE)hIl2Cpp + KNJFIHLNOPL_GEINLKBBCFC_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
