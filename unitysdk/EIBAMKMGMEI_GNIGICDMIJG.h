#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMultiplayerUI; }
namespace System { class Action; }

#define EIBAMKMGMEI_GNIGICDMIJG_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1445DE40)
#define EIBAMKMGMEI_GNIGICDMIJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1445DE30)

inline static constexpr unsigned int EIBAMKMGMEI_GNIGICDMIJG_TypeDefinitionIndex = 49156;

class EIBAMKMGMEI_GNIGICDMIJG : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIBAMKMGMEI_GNIGICDMIJG__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigMultiplayerUI* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMultiplayerUI*))((::PBYTE)hIl2Cpp + EIBAMKMGMEI_GNIGICDMIJG_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
