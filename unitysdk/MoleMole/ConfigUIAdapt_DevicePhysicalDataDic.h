#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_CONFIGUIADAPT_DEVICEPHYSICALDATADIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC5A950)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUIAdapt_DevicePhysicalDataDic_TypeDefinitionIndex = 47049;

	class ConfigUIAdapt_DevicePhysicalDataDic
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIADAPT_DEVICEPHYSICALDATADIC__CTOR_OFFSET))(this);
		}
	};
}
