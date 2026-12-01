#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBDIALPFCCE.h"

#define MIACKIFNCCP_DILCBNPGMDD_OFFSET UNITYSDK_OFFSET(0x14F59740)
#define MIACKIFNCCP_NIJBGBIHJII_OFFSET UNITYSDK_OFFSET(0x14F597C0)
#define MIACKIFNCCP__CTOR_OFFSET UNITYSDK_OFFSET(0x14F596B0)

inline static constexpr unsigned int MIACKIFNCCP_TypeDefinitionIndex = 41951;

class MIACKIFNCCP : public ::OBDIALPFCCE
{
public:
	::System::Void _ctor(::System::Int32 IGDADEKCFMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIACKIFNCCP__CTOR_OFFSET))(this, IGDADEKCFMG);
	}

	::System::Void DILCBNPGMDD(::System::Int32 BMMHLONABNJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIACKIFNCCP_DILCBNPGMDD_OFFSET))(this, BMMHLONABNJ);
	}

	::System::Void NIJBGBIHJII(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIACKIFNCCP_NIJBGBIHJII_OFFSET))(this, JHCNJMPAMGC);
	}
};
