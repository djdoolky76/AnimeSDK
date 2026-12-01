#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityTonemappingEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_DNJFAHAKEGN_PGABGLIBOBA_OFFSET UNITYSDK_OFFSET(0x1D0DFBA0)
#define POCFHCEDMHE_DNJFAHAKEGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0DFB90)

inline static constexpr unsigned int POCFHCEDMHE_DNJFAHAKEGN_TypeDefinitionIndex = 65477;

class POCFHCEDMHE_DNJFAHAKEGN : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityTonemappingEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_DNJFAHAKEGN__CTOR_OFFSET))(this);
	}

	::System::Void PGABGLIBOBA(::MoleMole::Config::ConfigEntityTonemappingEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityTonemappingEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_DNJFAHAKEGN_PGABGLIBOBA_OFFSET))(this, PBBGFHHBLLA);
	}
};
