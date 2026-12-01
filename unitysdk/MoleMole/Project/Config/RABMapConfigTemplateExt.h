#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlatBuffers/Config/RABMapConfigTemplate.h"
#include "unitysdk/LLLHMNNPIHM.h"

class MFMJJPPCBLI;

#define MOLEMOLE_PROJECT_CONFIG_RABMAPCONFIGTEMPLATEEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x180809E0)

namespace MoleMole::Project::Config
{
	inline static constexpr unsigned int RABMapConfigTemplateExt_TypeDefinitionIndex = 14910;

	class RABMapConfigTemplateExt : public ::MoleMole::FlatBuffers::Config::RABMapConfigTemplate
	{
	public:
		::System::Void _ctor(::LLLHMNNPIHM data, ::MFMJJPPCBLI* notify)
		{
			return ((::System::Void(*)(::PVOID, ::LLLHMNNPIHM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_PROJECT_CONFIG_RABMAPCONFIGTEMPLATEEXT__CTOR_OFFSET))(this, data, notify);
		}
	};
}
