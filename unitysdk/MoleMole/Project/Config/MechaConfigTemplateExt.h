#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlatBuffers/Config/MechaConfigTemplate.h"
#include "unitysdk/GFOFFIJNMHO.h"

class MFMJJPPCBLI;

#define MOLEMOLE_PROJECT_CONFIG_MECHACONFIGTEMPLATEEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x14985310)

namespace MoleMole::Project::Config
{
	inline static constexpr unsigned int MechaConfigTemplateExt_TypeDefinitionIndex = 13499;

	class MechaConfigTemplateExt : public ::MoleMole::FlatBuffers::Config::MechaConfigTemplate
	{
	public:
		::System::Void _ctor(::GFOFFIJNMHO data, ::MFMJJPPCBLI* notify)
		{
			return ((::System::Void(*)(::PVOID, ::GFOFFIJNMHO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_PROJECT_CONFIG_MECHACONFIGTEMPLATEEXT__CTOR_OFFSET))(this, data, notify);
		}
	};
}
