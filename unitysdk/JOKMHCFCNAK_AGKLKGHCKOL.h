#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUINewMap; }
namespace System { class Action; }

#define JOKMHCFCNAK_AGKLKGHCKOL_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1829BC40)
#define JOKMHCFCNAK_AGKLKGHCKOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1829BC30)

inline static constexpr unsigned int JOKMHCFCNAK_AGKLKGHCKOL_TypeDefinitionIndex = 40187;

class JOKMHCFCNAK_AGKLKGHCKOL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKMHCFCNAK_AGKLKGHCKOL__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigUINewMap* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUINewMap*))((::PBYTE)hIl2Cpp + JOKMHCFCNAK_AGKLKGHCKOL_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
