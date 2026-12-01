#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigOnGoingTypeDurationData; }
namespace System { class Action; }

#define BDGCILEDMNM_EAIBNNCFLIA_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1816BBA0)
#define BDGCILEDMNM_EAIBNNCFLIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1816BB90)

inline static constexpr unsigned int BDGCILEDMNM_EAIBNNCFLIA_TypeDefinitionIndex = 86085;

class BDGCILEDMNM_EAIBNNCFLIA : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDGCILEDMNM_EAIBNNCFLIA__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigOnGoingTypeDurationData* LFBNOKMPBLP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigOnGoingTypeDurationData*))((::PBYTE)hIl2Cpp + BDGCILEDMNM_EAIBNNCFLIA_FCOIGNAJIFL_OFFSET))(this, LFBNOKMPBLP);
	}
};
