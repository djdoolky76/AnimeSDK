#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA_AIHAKAPEMDC;

#define CDGKPPPFFFA_IBKDBANKDHF_GDCHNOKINCP_OFFSET UNITYSDK_OFFSET(0x14250AE0)
#define CDGKPPPFFFA_IBKDBANKDHF__CTOR_OFFSET UNITYSDK_OFFSET(0x14250AD0)

inline static constexpr unsigned int CDGKPPPFFFA_IBKDBANKDHF_TypeDefinitionIndex = 48984;

class CDGKPPPFFFA_IBKDBANKDHF : public ::System::Object
{
public:
	::CDGKPPPFFFA_AIHAKAPEMDC* JOKIHLJDNPP; // 0x10
	::System::Int32 MLNLFHJLOCC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_IBKDBANKDHF__CTOR_OFFSET))(this);
	}

	::System::Void GDCHNOKINCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_IBKDBANKDHF_GDCHNOKINCP_OFFSET))(this);
	}
};
