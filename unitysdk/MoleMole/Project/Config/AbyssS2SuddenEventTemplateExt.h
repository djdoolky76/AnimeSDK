#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlatBuffers/Config/AbyssS2SuddenEventTemplate.h"
#include "unitysdk/KKMKHKEBBML.h"

class MFMJJPPCBLI;

#define MOLEMOLE_PROJECT_CONFIG_ABYSSS2SUDDENEVENTTEMPLATEEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7F4120)

namespace MoleMole::Project::Config
{
	inline static constexpr unsigned int AbyssS2SuddenEventTemplateExt_TypeDefinitionIndex = 16952;

	class AbyssS2SuddenEventTemplateExt : public ::MoleMole::FlatBuffers::Config::AbyssS2SuddenEventTemplate
	{
	public:
		::System::Void _ctor(::KKMKHKEBBML data, ::MFMJJPPCBLI* notify)
		{
			return ((::System::Void(*)(::PVOID, ::KKMKHKEBBML, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_PROJECT_CONFIG_ABYSSS2SUDDENEVENTTEMPLATEEXT__CTOR_OFFSET))(this, data, notify);
		}
	};
}
