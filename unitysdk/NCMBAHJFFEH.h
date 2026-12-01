#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COMHENBGLFI.h"

#define NCMBAHJFFEH_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x12A0BBE0)
#define NCMBAHJFFEH_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x12A0BAA0)
#define NCMBAHJFFEH_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x12A0BB40)
#define NCMBAHJFFEH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x12A0B9C0)
#define NCMBAHJFFEH__CTOR_OFFSET UNITYSDK_OFFSET(0x12A0BB30)

inline static constexpr unsigned int NCMBAHJFFEH_TypeDefinitionIndex = 66268;

class NCMBAHJFFEH : public ::COMHENBGLFI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCMBAHJFFEH__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 NFAFGMAJBFF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCMBAHJFFEH_KBMCCJFGBFI_OFFSET))(this, NFAFGMAJBFF);
	}

	::System::Void HGIHKAMDCAO(::System::Int32 DFAEJKIBHIJ, ::System::Int32 BNAKFKHPKDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NCMBAHJFFEH_HGIHKAMDCAO_OFFSET))(this, DFAEJKIBHIJ, BNAKFKHPKDO);
	}

	::System::Void INACFCFOCIB(::System::Int32 JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NCMBAHJFFEH_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DMFHPOFELKA(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCMBAHJFFEH_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}
};
