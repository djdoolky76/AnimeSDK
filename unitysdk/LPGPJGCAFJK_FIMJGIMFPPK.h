#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class GamifiedPropConfig; }
namespace System { class Action; }

#define LPGPJGCAFJK_FIMJGIMFPPK_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1D346450)
#define LPGPJGCAFJK_FIMJGIMFPPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D346440)

inline static constexpr unsigned int LPGPJGCAFJK_FIMJGIMFPPK_TypeDefinitionIndex = 78117;

class LPGPJGCAFJK_FIMJGIMFPPK : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGPJGCAFJK_FIMJGIMFPPK__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::GamifiedPropConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::GamifiedPropConfig*))((::PBYTE)hIl2Cpp + LPGPJGCAFJK_FIMJGIMFPPK_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
