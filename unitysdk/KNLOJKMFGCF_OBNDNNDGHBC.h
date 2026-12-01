#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNLOJKMFGCF_OBNDNNDGHBC_PAGCAHDPINJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Vector2Int.h"

#define KNLOJKMFGCF_OBNDNNDGHBC_NFCPFNFBCJI_OFFSET UNITYSDK_OFFSET(0x168DCDA0)

inline static constexpr unsigned int KNLOJKMFGCF_OBNDNNDGHBC_TypeDefinitionIndex = 60699;

class KNLOJKMFGCF_OBNDNNDGHBC : public ::System::Object
{
public:
	static ::KNLOJKMFGCF_OBNDNNDGHBC_PAGCAHDPINJ NFCPFNFBCJI(::MoleMole::Vector2Int KOFKKEJKDDI)
	{
		return ((::KNLOJKMFGCF_OBNDNNDGHBC_PAGCAHDPINJ(*)(::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + KNLOJKMFGCF_OBNDNNDGHBC_NFCPFNFBCJI_OFFSET))(KOFKKEJKDDI);
	}
};
