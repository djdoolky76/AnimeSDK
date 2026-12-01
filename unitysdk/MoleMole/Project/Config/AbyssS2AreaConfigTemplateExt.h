#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlatBuffers/Config/AbyssS2AreaConfigTemplate.h"
#include "unitysdk/HBOOPHJGGAE.h"

class DPNBPGAFNIL;
class MFMJJPPCBLI;

#define MOLEMOLE_PROJECT_CONFIG_ABYSSS2AREACONFIGTEMPLATEEXT_GETMETATYPECONFIG_OFFSET UNITYSDK_OFFSET(0x1E0C3820)
#define MOLEMOLE_PROJECT_CONFIG_ABYSSS2AREACONFIGTEMPLATEEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C3810)

namespace MoleMole::Project::Config
{
	inline static constexpr unsigned int AbyssS2AreaConfigTemplateExt_TypeDefinitionIndex = 15869;

	class AbyssS2AreaConfigTemplateExt : public ::MoleMole::FlatBuffers::Config::AbyssS2AreaConfigTemplate
	{
	public:
		::System::Void _ctor(::HBOOPHJGGAE data, ::MFMJJPPCBLI* notify)
		{
			return ((::System::Void(*)(::PVOID, ::HBOOPHJGGAE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_PROJECT_CONFIG_ABYSSS2AREACONFIGTEMPLATEEXT__CTOR_OFFSET))(this, data, notify);
		}

		::DPNBPGAFNIL* GetMetaTypeConfig()
		{
			return ((::DPNBPGAFNIL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PROJECT_CONFIG_ABYSSS2AREACONFIGTEMPLATEEXT_GETMETATYPECONFIG_OFFSET))(this);
		}
	};
}
