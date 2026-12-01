#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JLHLFBPGJEG_IPKGKEGLIEO;
class OGAAOLMGEIL;

#define JLHLFBPGJEG_MLFLMAIJLKJ_HFJEGIAIDOP_OFFSET UNITYSDK_OFFSET(0x1A0B1CD0)
#define JLHLFBPGJEG_MLFLMAIJLKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B1CC0)

inline static constexpr unsigned int JLHLFBPGJEG_MLFLMAIJLKJ_TypeDefinitionIndex = 51746;

class JLHLFBPGJEG_MLFLMAIJLKJ : public ::System::Object
{
public:
	::OGAAOLMGEIL* NLIGAOIEMNM; // 0x10
	::JLHLFBPGJEG_IPKGKEGLIEO* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHLFBPGJEG_MLFLMAIJLKJ__CTOR_OFFSET))(this);
	}

	::System::Void HFJEGIAIDOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHLFBPGJEG_MLFLMAIJLKJ_HFJEGIAIDOP_OFFSET))(this);
	}
};
