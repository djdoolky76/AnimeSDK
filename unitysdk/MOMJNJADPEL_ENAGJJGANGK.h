#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSplineTag; }
namespace System { class Action; }

#define MOMJNJADPEL_ENAGJJGANGK_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x15D76510)
#define MOMJNJADPEL_ENAGJJGANGK__CTOR_OFFSET UNITYSDK_OFFSET(0x15D76500)

inline static constexpr unsigned int MOMJNJADPEL_ENAGJJGANGK_TypeDefinitionIndex = 49570;

class MOMJNJADPEL_ENAGJJGANGK : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOMJNJADPEL_ENAGJJGANGK__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigSplineTag* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSplineTag*))((::PBYTE)hIl2Cpp + MOMJNJADPEL_ENAGJJGANGK_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
