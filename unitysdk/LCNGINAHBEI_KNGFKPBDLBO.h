#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class HollowCampTypeConfig; }
namespace System { class Action; }

#define LCNGINAHBEI_KNGFKPBDLBO_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x180C3A40)
#define LCNGINAHBEI_KNGFKPBDLBO__CTOR_OFFSET UNITYSDK_OFFSET(0x180C3A30)

inline static constexpr unsigned int LCNGINAHBEI_KNGFKPBDLBO_TypeDefinitionIndex = 62476;

class LCNGINAHBEI_KNGFKPBDLBO : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNGINAHBEI_KNGFKPBDLBO__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::HollowCampTypeConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::HollowCampTypeConfig*))((::PBYTE)hIl2Cpp + LCNGINAHBEI_KNGFKPBDLBO_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
