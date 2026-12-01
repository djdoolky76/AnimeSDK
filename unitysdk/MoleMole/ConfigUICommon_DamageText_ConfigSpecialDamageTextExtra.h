#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_CONFIGUICOMMON_DAMAGETEXT_CONFIGSPECIALDAMAGETEXTEXTRA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C299F60)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUICommon_DamageText_ConfigSpecialDamageTextExtra_TypeDefinitionIndex = 49310;

	class ConfigUICommon_DamageText_ConfigSpecialDamageTextExtra : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_DAMAGETEXT_CONFIGSPECIALDAMAGETEXTEXTRA__CTOR_OFFSET))(this);
		}
	};
}
