#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigTempleLevelUp; }
namespace System { class Action; }

#define DABABPCOIHN_OMKPLKJKKCM_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x18F860C0)
#define DABABPCOIHN_OMKPLKJKKCM__CTOR_OFFSET UNITYSDK_OFFSET(0x18F860B0)

inline static constexpr unsigned int DABABPCOIHN_OMKPLKJKKCM_TypeDefinitionIndex = 92445;

class DABABPCOIHN_OMKPLKJKKCM : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DABABPCOIHN_OMKPLKJKKCM__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigTempleLevelUp* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigTempleLevelUp*))((::PBYTE)hIl2Cpp + DABABPCOIHN_OMKPLKJKKCM_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
