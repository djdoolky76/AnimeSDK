#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlatBuffers/Config/BangbooDefenseDataTemplate.h"
#include "unitysdk/BFMGGBLIIJL.h"

class MFMJJPPCBLI;

#define MOLEMOLE_PROJECT_CONFIG_BANGBOODEFENSEDATATEMPLATEEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB8A700)

namespace MoleMole::Project::Config
{
	inline static constexpr unsigned int BangbooDefenseDataTemplateExt_TypeDefinitionIndex = 12268;

	class BangbooDefenseDataTemplateExt : public ::MoleMole::FlatBuffers::Config::BangbooDefenseDataTemplate
	{
	public:
		::System::Void _ctor(::BFMGGBLIIJL data, ::MFMJJPPCBLI* notify)
		{
			return ((::System::Void(*)(::PVOID, ::BFMGGBLIIJL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MOLEMOLE_PROJECT_CONFIG_BANGBOODEFENSEDATATEMPLATEEXT__CTOR_OFFSET))(this, data, notify);
		}
	};
}
