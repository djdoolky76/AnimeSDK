#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COMHENBGLFI.h"

#define GBCLGDGDGDN_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x12D747D0)
#define GBCLGDGDGDN_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x12D74720)
#define GBCLGDGDGDN_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x12D74870)
#define GBCLGDGDGDN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x12D74630)
#define GBCLGDGDGDN__CTOR_OFFSET UNITYSDK_OFFSET(0x12D747C0)

inline static constexpr unsigned int GBCLGDGDGDN_TypeDefinitionIndex = 64826;

class GBCLGDGDGDN : public ::COMHENBGLFI
{
public:
	::System::Int32 BBHIHOGHDMG; // 0x20
	::System::Int32 LODGKPNOLLI; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCLGDGDGDN__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 NFAFGMAJBFF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBCLGDGDGDN_KBMCCJFGBFI_OFFSET))(this, NFAFGMAJBFF);
	}

	::System::Void HGIHKAMDCAO(::System::Int32 DFAEJKIBHIJ, ::System::Int32 BNAKFKHPKDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GBCLGDGDGDN_HGIHKAMDCAO_OFFSET))(this, DFAEJKIBHIJ, BNAKFKHPKDO);
	}

	::System::Void DMFHPOFELKA(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBCLGDGDGDN_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void INACFCFOCIB(::System::Int32 JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GBCLGDGDGDN_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
