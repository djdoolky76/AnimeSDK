#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define COMHENBGLFI_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1763EB60)
#define COMHENBGLFI_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1763EB10)
#define COMHENBGLFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1763EBB0)

inline static constexpr unsigned int COMHENBGLFI_TypeDefinitionIndex = 91053;

class COMHENBGLFI : public ::System::Object
{
public:
	::System::Int32 NFAFGMAJBFF; // 0x10
	::System::Int32 DBKNMLGBNFP; // 0x14
	::System::Int32 OFDAKNBMDJP; // 0x18
	::System::Boolean MDGOHFHOOIL; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMHENBGLFI__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 NFAFGMAJBFF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + COMHENBGLFI_KBMCCJFGBFI_OFFSET))(this, NFAFGMAJBFF);
	}

	::System::Void HGIHKAMDCAO(::System::Int32 DFAEJKIBHIJ, ::System::Int32 BNAKFKHPKDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + COMHENBGLFI_HGIHKAMDCAO_OFFSET))(this, DFAEJKIBHIJ, BNAKFKHPKDO);
	}
};
