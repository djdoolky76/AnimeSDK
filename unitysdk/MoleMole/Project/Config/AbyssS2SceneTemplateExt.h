#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlatBuffers/Config/AbyssS2SceneTemplate.h"
#include "unitysdk/HOCOBAIHFKC.h"

class MFMJJPPCBLI;

#define MOLEMOLE_PROJECT_CONFIG_ABYSSS2SCENETEMPLATEEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18C469E0)

namespace MoleMole::Project::Config
{
	inline static constexpr unsigned int AbyssS2SceneTemplateExt_TypeDefinitionIndex = 15145;

	class AbyssS2SceneTemplateExt : public ::MoleMole::FlatBuffers::Config::AbyssS2SceneTemplate
	{
	public:
		::System::Void _ctor(::HOCOBAIHFKC data, ::MFMJJPPCBLI* notify)
		{
			return ((::System::Void(*)(::PVOID, ::HOCOBAIHFKC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_PROJECT_CONFIG_ABYSSS2SCENETEMPLATEEXT__CTOR_OFFSET))(this, data, notify);
		}
	};
}
