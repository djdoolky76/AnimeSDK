#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEAIGMHOHFH;

#define NGHEILFBPCH_PCNHEDPGONI_JEFBBPNHPHP_OFFSET UNITYSDK_OFFSET(0x14EB0A90)
#define NGHEILFBPCH_PCNHEDPGONI__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB0A80)

inline static constexpr unsigned int NGHEILFBPCH_PCNHEDPGONI_TypeDefinitionIndex = 47740;

class NGHEILFBPCH_PCNHEDPGONI : public ::System::Object
{
public:
	::IEAIGMHOHFH* MLPDDDKPAJL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_PCNHEDPGONI__CTOR_OFFSET))(this);
	}

	::System::Boolean JEFBBPNHPHP(::IEAIGMHOHFH* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IEAIGMHOHFH*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_PCNHEDPGONI_JEFBBPNHPHP_OFFSET))(this, CLNKAKKJGIA);
	}
};
