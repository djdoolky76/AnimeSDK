#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigTargetValues; }
namespace System { class Action; }

#define EPLCGPCBFMK_PABABCJBLHO_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1ACA2DE0)
#define EPLCGPCBFMK_PABABCJBLHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACA2DD0)

inline static constexpr unsigned int EPLCGPCBFMK_PABABCJBLHO_TypeDefinitionIndex = 49521;

class EPLCGPCBFMK_PABABCJBLHO : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLCGPCBFMK_PABABCJBLHO__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigTargetValues* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTargetValues*))((::PBYTE)hIl2Cpp + EPLCGPCBFMK_PABABCJBLHO_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
