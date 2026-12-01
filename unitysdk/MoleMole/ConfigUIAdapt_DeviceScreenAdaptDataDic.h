#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_CONFIGUIADAPT_DEVICESCREENADAPTDATADIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D186860)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUIAdapt_DeviceScreenAdaptDataDic_TypeDefinitionIndex = 47047;

	class ConfigUIAdapt_DeviceScreenAdaptDataDic
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIADAPT_DEVICESCREENADAPTDATADIC__CTOR_OFFSET))(this);
		}
	};
}
