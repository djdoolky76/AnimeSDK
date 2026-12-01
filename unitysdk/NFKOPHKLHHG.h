#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMHKJFHBGJD.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NNOEKNOENGH.h"

#define NFKOPHKLHHG_AHBLOIKHCFA_OFFSET UNITYSDK_OFFSET(0x780380)
#define NFKOPHKLHHG_BIMJALPABNN_OFFSET UNITYSDK_OFFSET(0x20F67960)
#define NFKOPHKLHHG_JNGJNADEJBE_OFFSET UNITYSDK_OFFSET(0x20F678C0)
#define NFKOPHKLHHG_NIEBKNNMIGE_OFFSET UNITYSDK_OFFSET(0xA0F9A0)
#define NFKOPHKLHHG_NLHEPPPJDEL_OFFSET UNITYSDK_OFFSET(0x20F67BC0)
#define NFKOPHKLHHG_PMNACBOLBLF_OFFSET UNITYSDK_OFFSET(0x20F67C60)

inline static constexpr unsigned int NFKOPHKLHHG_TypeDefinitionIndex = 29941;

struct alignas(4) NFKOPHKLHHG
{
	::AMHKJFHBGJD HCELEIKBJAA; // 0x10
	::System::Int32 MAIHFMOONFM; // 0x14
	::System::Single BDEADEAAFPJ; // 0x18
	::System::Single BADGBBNNDBA; // 0x1C
	::System::Single IDEGFCPCFPJ; // 0x20
	::System::Single EIBDLJBFINB; // 0x24
	::System::Boolean NBFPKCGHGGP; // 0x28

	/*
	static ::NFKOPHKLHHG JNGJNADEJBE(::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC)
	{
		return ((::NFKOPHKLHHG(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NFKOPHKLHHG_JNGJNADEJBE_OFFSET))(CLNKAKKJGIA, NOIBMFMJHLC);
	}
	*/

	/*
	static ::NFKOPHKLHHG BIMJALPABNN(::System::Int32 HJCGMCBJIIM, ::System::Single FFANGCDIKDN, ::System::Single BPCOFIDLPJL)
	{
		return ((::NFKOPHKLHHG(*)(::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NFKOPHKLHHG_BIMJALPABNN_OFFSET))(HJCGMCBJIIM, FFANGCDIKDN, BPCOFIDLPJL);
	}
	*/

	::System::Boolean AHBLOIKHCFA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NFKOPHKLHHG_AHBLOIKHCFA_OFFSET))(this);
	}

	::NNOEKNOENGH NIEBKNNMIGE()
	{
		return ((::NNOEKNOENGH(*)(::PVOID))((::PBYTE)hIl2Cpp + NFKOPHKLHHG_NIEBKNNMIGE_OFFSET))(this);
	}

	/*
	static ::NFKOPHKLHHG NLHEPPPJDEL(::System::Single JMMJKLMBDLA, ::System::Single HAEHGLLNDPJ)
	{
		return ((::NFKOPHKLHHG(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NFKOPHKLHHG_NLHEPPPJDEL_OFFSET))(JMMJKLMBDLA, HAEHGLLNDPJ);
	}
	*/

	/*
	static ::NFKOPHKLHHG PMNACBOLBLF(::System::Int32 HJCGMCBJIIM)
	{
		return ((::NFKOPHKLHHG(*)(::System::Int32))((::PBYTE)hIl2Cpp + NFKOPHKLHHG_PMNACBOLBLF_OFFSET))(HJCGMCBJIIM);
	}
	*/
};
