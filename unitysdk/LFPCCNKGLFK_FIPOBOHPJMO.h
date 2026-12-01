#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGhostEffects; }
namespace System { class Action; }

#define LFPCCNKGLFK_FIPOBOHPJMO_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x165371E0)
#define LFPCCNKGLFK_FIPOBOHPJMO__CTOR_OFFSET UNITYSDK_OFFSET(0x165371D0)

inline static constexpr unsigned int LFPCCNKGLFK_FIPOBOHPJMO_TypeDefinitionIndex = 91707;

class LFPCCNKGLFK_FIPOBOHPJMO : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPCCNKGLFK_FIPOBOHPJMO__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigGhostEffects* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGhostEffects*))((::PBYTE)hIl2Cpp + LFPCCNKGLFK_FIPOBOHPJMO_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
