#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigPinball; }
namespace System { class Action; }

#define JELFCLINJMM_FPMMOMEFJGF_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14C249A0)
#define JELFCLINJMM_FPMMOMEFJGF__CTOR_OFFSET UNITYSDK_OFFSET(0x14C24990)

inline static constexpr unsigned int JELFCLINJMM_FPMMOMEFJGF_TypeDefinitionIndex = 47681;

class JELFCLINJMM_FPMMOMEFJGF : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JELFCLINJMM_FPMMOMEFJGF__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigPinball* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigPinball*))((::PBYTE)hIl2Cpp + JELFCLINJMM_FPMMOMEFJGF_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
