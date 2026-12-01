#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class JFPLNBDEDBL;

#define AIGDNNGBDEK_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x144CBF10)
#define AIGDNNGBDEK_CEGFEHBFCLE_OFFSET UNITYSDK_OFFSET(0x144CBE30)
#define AIGDNNGBDEK_CHCJINENGMB_OFFSET UNITYSDK_OFFSET(0x144CBE50)
#define AIGDNNGBDEK_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x144CBED0)
#define AIGDNNGBDEK_POBIIOJMEFL_OFFSET UNITYSDK_OFFSET(0x144CBE40)
#define AIGDNNGBDEK__CTOR_OFFSET UNITYSDK_OFFSET(0x144CBE20)

inline static constexpr unsigned int AIGDNNGBDEK_TypeDefinitionIndex = 56248;

class AIGDNNGBDEK : public ::System::Object
{
public:
	::JFPLNBDEDBL* _JACFPHKHPDM_k__BackingField; // 0x10

	::System::Void _ctor(::JFPLNBDEDBL* CMEABBMILMB)
	{
		return ((::System::Void(*)(::PVOID, ::JFPLNBDEDBL*))((::PBYTE)hIl2Cpp + AIGDNNGBDEK__CTOR_OFFSET))(this, CMEABBMILMB);
	}

	::System::Void CEGFEHBFCLE(::JFPLNBDEDBL* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JFPLNBDEDBL*))((::PBYTE)hIl2Cpp + AIGDNNGBDEK_CEGFEHBFCLE_OFFSET))(this, HNKPIJBBEMN);
	}

	::JFPLNBDEDBL* POBIIOJMEFL()
	{
		return ((::JFPLNBDEDBL*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGDNNGBDEK_POBIIOJMEFL_OFFSET))(this);
	}

	::System::Int32 CHCJINENGMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGDNNGBDEK_CHCJINENGMB_OFFSET))(this);
	}

	::Foundation::AssetPath EKJBKNHJNBH()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGDNNGBDEK_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGDNNGBDEK_AFFDDFIPBMK_OFFSET))(this);
	}
};
