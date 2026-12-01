#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIEALELKABP.h"
#include "unitysdk/NFGANGLAOMO.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HDKBFIICEEA_BMANGLGIPJK_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x173CD6B0)
#define HDKBFIICEEA_BMANGLGIPJK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173CD800)
#define HDKBFIICEEA_BMANGLGIPJK_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x173CD910)
#define HDKBFIICEEA_BMANGLGIPJK_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x173CD700)
#define HDKBFIICEEA_BMANGLGIPJK_OGNHBBKBOOH_OFFSET UNITYSDK_OFFSET(0x173CD980)
#define HDKBFIICEEA_BMANGLGIPJK__CTOR_OFFSET UNITYSDK_OFFSET(0x173CD850)

inline static constexpr unsigned int HDKBFIICEEA_BMANGLGIPJK_TypeDefinitionIndex = 88078;

class HDKBFIICEEA_BMANGLGIPJK : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::NFGANGLAOMO, ::System::Object*>* EPJNCKEFAIA; // 0x10
	::BIEALELKABP IEEJEOOOLPA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKBFIICEEA_BMANGLGIPJK__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKBFIICEEA_BMANGLGIPJK_BEFORERECYCLE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKBFIICEEA_BMANGLGIPJK_DISPOSE_OFFSET))(this);
	}

	static ::System::Void HGIACFPEPKO(::HDKBFIICEEA_BMANGLGIPJK* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::HDKBFIICEEA_BMANGLGIPJK*))((::PBYTE)hIl2Cpp + HDKBFIICEEA_BMANGLGIPJK_HGIACFPEPKO_OFFSET))(FANKJIKKAJJ);
	}

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKBFIICEEA_BMANGLGIPJK_MBBDDIBOEDL_OFFSET))(this);
	}

	static ::HDKBFIICEEA_BMANGLGIPJK* OGNHBBKBOOH()
	{
		return ((::HDKBFIICEEA_BMANGLGIPJK*(*)())((::PBYTE)hIl2Cpp + HDKBFIICEEA_BMANGLGIPJK_OGNHBBKBOOH_OFFSET))();
	}
};
