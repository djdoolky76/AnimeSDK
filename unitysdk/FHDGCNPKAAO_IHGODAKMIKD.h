#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class MonoSurfConfig; }
namespace System { class Action; }

#define FHDGCNPKAAO_IHGODAKMIKD_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x15737AF0)
#define FHDGCNPKAAO_IHGODAKMIKD__CTOR_OFFSET UNITYSDK_OFFSET(0x15737AE0)

inline static constexpr unsigned int FHDGCNPKAAO_IHGODAKMIKD_TypeDefinitionIndex = 71627;

class FHDGCNPKAAO_IHGODAKMIKD : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHDGCNPKAAO_IHGODAKMIKD__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::MonoSurfConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::MonoSurfConfig*))((::PBYTE)hIl2Cpp + FHDGCNPKAAO_IHGODAKMIKD_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
