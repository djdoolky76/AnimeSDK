#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlatBuffers/Config/TurnBasedEntityTemplate.h"
#include "unitysdk/HCPAFCGJJOG.h"

class MFMJJPPCBLI;

#define MOLEMOLE_PROJECT_CONFIG_TURNBASEDENTITYTEMPLATEEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x17734E30)

namespace MoleMole::Project::Config
{
	inline static constexpr unsigned int TurnBasedEntityTemplateExt_TypeDefinitionIndex = 15749;

	class TurnBasedEntityTemplateExt : public ::MoleMole::FlatBuffers::Config::TurnBasedEntityTemplate
	{
	public:
		::System::Void _ctor(::HCPAFCGJJOG data, ::MFMJJPPCBLI* notify)
		{
			return ((::System::Void(*)(::PVOID, ::HCPAFCGJJOG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_PROJECT_CONFIG_TURNBASEDENTITYTEMPLATEEXT__CTOR_OFFSET))(this, data, notify);
		}
	};
}
