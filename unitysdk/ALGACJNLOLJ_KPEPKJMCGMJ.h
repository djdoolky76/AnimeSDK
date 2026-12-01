#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIScripts; }
namespace System { class Action; }

#define ALGACJNLOLJ_KPEPKJMCGMJ_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x15796B00)
#define ALGACJNLOLJ_KPEPKJMCGMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15796AF0)

inline static constexpr unsigned int ALGACJNLOLJ_KPEPKJMCGMJ_TypeDefinitionIndex = 51852;

class ALGACJNLOLJ_KPEPKJMCGMJ : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGACJNLOLJ_KPEPKJMCGMJ__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigUIScripts* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIScripts*))((::PBYTE)hIl2Cpp + ALGACJNLOLJ_KPEPKJMCGMJ_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
