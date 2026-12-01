#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigBulletTracingData; }
namespace System { class Action; }

#define DEPKHCNBEGA_NMOJLHDLBND_GBDAFFJINOJ_OFFSET UNITYSDK_OFFSET(0x18F99740)
#define DEPKHCNBEGA_NMOJLHDLBND__CTOR_OFFSET UNITYSDK_OFFSET(0x18F99730)

inline static constexpr unsigned int DEPKHCNBEGA_NMOJLHDLBND_TypeDefinitionIndex = 47406;

class DEPKHCNBEGA_NMOJLHDLBND : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_NMOJLHDLBND__CTOR_OFFSET))(this);
	}

	::System::Void GBDAFFJINOJ(::MoleMole::ConfigBulletTracingData* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigBulletTracingData*))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_NMOJLHDLBND_GBDAFFJINOJ_OFFSET))(this, HBJOMBHDEDL);
	}
};
