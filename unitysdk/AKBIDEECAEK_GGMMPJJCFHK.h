#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUITextStyle; }
namespace System { class Action; }

#define AKBIDEECAEK_GGMMPJJCFHK_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x165123D0)
#define AKBIDEECAEK_GGMMPJJCFHK__CTOR_OFFSET UNITYSDK_OFFSET(0x165123C0)

inline static constexpr unsigned int AKBIDEECAEK_GGMMPJJCFHK_TypeDefinitionIndex = 70744;

class AKBIDEECAEK_GGMMPJJCFHK : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBIDEECAEK_GGMMPJJCFHK__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigUITextStyle* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUITextStyle*))((::PBYTE)hIl2Cpp + AKBIDEECAEK_GGMMPJJCFHK_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
