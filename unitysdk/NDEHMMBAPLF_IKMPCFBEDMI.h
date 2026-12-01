#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class FootPrintConfigs; }
namespace System { class Action; }

#define NDEHMMBAPLF_IKMPCFBEDMI_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x12E18840)
#define NDEHMMBAPLF_IKMPCFBEDMI__CTOR_OFFSET UNITYSDK_OFFSET(0x12E18830)

inline static constexpr unsigned int NDEHMMBAPLF_IKMPCFBEDMI_TypeDefinitionIndex = 55915;

class NDEHMMBAPLF_IKMPCFBEDMI : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEHMMBAPLF_IKMPCFBEDMI__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::FootPrintConfigs* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::FootPrintConfigs*))((::PBYTE)hIl2Cpp + NDEHMMBAPLF_IKMPCFBEDMI_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
