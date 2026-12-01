#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class CampTypeConfig; }
namespace System { class Action; }

#define LBGKCKAIBNJ_NMHFKPNJOAF_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x168EF080)
#define LBGKCKAIBNJ_NMHFKPNJOAF__CTOR_OFFSET UNITYSDK_OFFSET(0x168EF070)

inline static constexpr unsigned int LBGKCKAIBNJ_NMHFKPNJOAF_TypeDefinitionIndex = 86073;

class LBGKCKAIBNJ_NMHFKPNJOAF : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBGKCKAIBNJ_NMHFKPNJOAF__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::CampTypeConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::CampTypeConfig*))((::PBYTE)hIl2Cpp + LBGKCKAIBNJ_NMHFKPNJOAF_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
