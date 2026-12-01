#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigZenkovSpecialAvatar; }
namespace System { class Action; }

#define ACIHPDDCMEH_DLBBOPACHNF_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14693A30)
#define ACIHPDDCMEH_DLBBOPACHNF__CTOR_OFFSET UNITYSDK_OFFSET(0x14693A20)

inline static constexpr unsigned int ACIHPDDCMEH_DLBBOPACHNF_TypeDefinitionIndex = 39615;

class ACIHPDDCMEH_DLBBOPACHNF : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIHPDDCMEH_DLBBOPACHNF__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigZenkovSpecialAvatar* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigZenkovSpecialAvatar*))((::PBYTE)hIl2Cpp + ACIHPDDCMEH_DLBBOPACHNF_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
