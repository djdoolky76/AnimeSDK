#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDynamicValue.h"
#include "unitysdk/MEPCLABEJOI.h"

#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEEMPTY_TOUNIONVALUE_OFFSET UNITYSDK_OFFSET(0x1AB0E830)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEEMPTY__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB0E8D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDynamicValueEmpty_TypeDefinitionIndex = 88517;

	class ConfigDynamicValueEmpty : public ::MoleMole::Config::ConfigDynamicValue
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEEMPTY__CTOR_OFFSET))(this);
		}

		::MEPCLABEJOI ToUnionValue()
		{
			return ((::MEPCLABEJOI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEEMPTY_TOUNIONVALUE_OFFSET))(this);
		}
	};
}
