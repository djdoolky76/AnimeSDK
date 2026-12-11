#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IdInfoBase.h"

#define CFGIDBYMATCFGIDINFO_GETID_OFFSET UNITYSDK_OFFSET(0x9D6AE00)
#define CFGIDBYMATCFGIDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x9D6ADF0)

inline static constexpr unsigned int CfgIdByMatCfgIdInfo_TypeDefinitionIndex = 22920;

class CfgIdByMatCfgIdInfo : public ::IdInfoBase
{
public:
	::System::UInt32 configId; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGIDBYMATCFGIDINFO__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetId()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGIDBYMATCFGIDINFO_GETID_OFFSET))(this);
	}
};
