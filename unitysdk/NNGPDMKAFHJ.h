#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/NNGPDMKAFHJ_LKJDIFOPHED.h"

#define NNGPDMKAFHJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x132E13A0)
#define NNGPDMKAFHJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x132E1430)
#define NNGPDMKAFHJ_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x132E14C0)
#define NNGPDMKAFHJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x132E1320)
#define NNGPDMKAFHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x132E1390)

inline static constexpr unsigned int NNGPDMKAFHJ_TypeDefinitionIndex = 49806;

class NNGPDMKAFHJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xED; // 0x0
	::NNGPDMKAFHJ_LKJDIFOPHED FHHFKBEJMCE; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNGPDMKAFHJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPDMKAFHJ__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPDMKAFHJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPDMKAFHJ_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::NNGPDMKAFHJ_LKJDIFOPHED GBFBEPNDKGB)
	{
		return ((::System::Void(*)(::PVOID, ::NNGPDMKAFHJ_LKJDIFOPHED))((::PBYTE)hIl2Cpp + NNGPDMKAFHJ_PJPMNEMEHCJ_OFFSET))(this, GBFBEPNDKGB);
	}
};
