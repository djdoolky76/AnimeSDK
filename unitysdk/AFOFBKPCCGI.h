#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACILPJMFMLK.h"
#include "unitysdk/AFOFBKPCCGI_GCKICIGBIAO.h"
#include "unitysdk/GCKKBLDNHBJ.h"
#include "unitysdk/System/ValueType.h"

#define AFOFBKPCCGI_EKMMGDIMIMD_OFFSET UNITYSDK_OFFSET(0x7A63C0)
#define AFOFBKPCCGI_IEAOAOEJKBP_OFFSET UNITYSDK_OFFSET(0x7A63B0)
#define AFOFBKPCCGI_JGOBHCLADOL_OFFSET UNITYSDK_OFFSET(0x41DE20)
#define AFOFBKPCCGI__CTOR_OFFSET UNITYSDK_OFFSET(0x7A6370)

inline static constexpr unsigned int AFOFBKPCCGI_TypeDefinitionIndex = 85141;

struct alignas(4) AFOFBKPCCGI
{
	::ACILPJMFMLK CPHIAHPJNHB; // 0x10
	::AFOFBKPCCGI_GCKICIGBIAO PPPDDBIBGMO; // 0x1C
	::GCKKBLDNHBJ _KAJJLJJIDGK_k__BackingField; // 0x20

	::System::Void _ctor(::ACILPJMFMLK HKLDOHPOBBE)
	{
		return ((::System::Void(*)(::PVOID, ::ACILPJMFMLK))((::PBYTE)hIl2Cpp + AFOFBKPCCGI__CTOR_OFFSET))(this, HKLDOHPOBBE);
	}

	::System::Boolean IEAOAOEJKBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOFBKPCCGI_IEAOAOEJKBP_OFFSET))(this);
	}

	::GCKKBLDNHBJ JGOBHCLADOL()
	{
		return ((::GCKKBLDNHBJ(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOFBKPCCGI_JGOBHCLADOL_OFFSET))(this);
	}

	::System::Void EKMMGDIMIMD(::GCKKBLDNHBJ HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GCKKBLDNHBJ))((::PBYTE)hIl2Cpp + AFOFBKPCCGI_EKMMGDIMIMD_OFFSET))(this, HNKPIJBBEMN);
	}
};
