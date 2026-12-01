#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigControllableObject; }
namespace System { class Action; }

#define DNFKEEEOPBC_DFOPMIDOLBL_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14635880)
#define DNFKEEEOPBC_DFOPMIDOLBL__CTOR_OFFSET UNITYSDK_OFFSET(0x14635870)

inline static constexpr unsigned int DNFKEEEOPBC_DFOPMIDOLBL_TypeDefinitionIndex = 85570;

class DNFKEEEOPBC_DFOPMIDOLBL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNFKEEEOPBC_DFOPMIDOLBL__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigControllableObject* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigControllableObject*))((::PBYTE)hIl2Cpp + DNFKEEEOPBC_DFOPMIDOLBL_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
