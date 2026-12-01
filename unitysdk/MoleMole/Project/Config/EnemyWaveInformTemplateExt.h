#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlatBuffers/Config/EnemyWaveInformTemplate.h"
#include "unitysdk/ENOMKFNOJBP.h"

class MFMJJPPCBLI;

#define MOLEMOLE_PROJECT_CONFIG_ENEMYWAVEINFORMTEMPLATEEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7AE0D0)

namespace MoleMole::Project::Config
{
	inline static constexpr unsigned int EnemyWaveInformTemplateExt_TypeDefinitionIndex = 12434;

	class EnemyWaveInformTemplateExt : public ::MoleMole::FlatBuffers::Config::EnemyWaveInformTemplate
	{
	public:
		::System::Void _ctor(::ENOMKFNOJBP data, ::MFMJJPPCBLI* notify)
		{
			return ((::System::Void(*)(::PVOID, ::ENOMKFNOJBP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_PROJECT_CONFIG_ENEMYWAVEINFORMTEMPLATEEXT__CTOR_OFFSET))(this, data, notify);
		}
	};
}
