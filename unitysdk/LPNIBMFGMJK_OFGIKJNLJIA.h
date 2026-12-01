#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigTriggerCaches; }
namespace System { class Action; }

#define LPNIBMFGMJK_OFGIKJNLJIA_HPKLDBOFHNF_OFFSET UNITYSDK_OFFSET(0x15F3C9E0)
#define LPNIBMFGMJK_OFGIKJNLJIA__CTOR_OFFSET UNITYSDK_OFFSET(0x15F3C9D0)

inline static constexpr unsigned int LPNIBMFGMJK_OFGIKJNLJIA_TypeDefinitionIndex = 79474;

class LPNIBMFGMJK_OFGIKJNLJIA : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNIBMFGMJK_OFGIKJNLJIA__CTOR_OFFSET))(this);
	}

	::System::Void HPKLDBOFHNF(::MoleMole::Config::ConfigTriggerCaches* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTriggerCaches*))((::PBYTE)hIl2Cpp + LPNIBMFGMJK_OFGIKJNLJIA_HPKLDBOFHNF_OFFSET))(this, HBJOMBHDEDL);
	}
};
