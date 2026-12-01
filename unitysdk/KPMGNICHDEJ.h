#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KPMGNICHDEJ_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x168EC080)
#define KPMGNICHDEJ_DANIOOBJPEO_OFFSET UNITYSDK_OFFSET(0x168EC0E0)
#define KPMGNICHDEJ_JKLKBHNCNBP_OFFSET UNITYSDK_OFFSET(0x168EC010)
#define KPMGNICHDEJ_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x168EC0D0)
#define KPMGNICHDEJ_NNAIKNNBMEB_OFFSET UNITYSDK_OFFSET(0x168EC140)
#define KPMGNICHDEJ_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x168EC1D0)
#define KPMGNICHDEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x168EC000)

inline static constexpr unsigned int KPMGNICHDEJ_TypeDefinitionIndex = 87024;

class KPMGNICHDEJ : public ::System::Object
{
public:
	::System::Int32 FPMPLFJGHPD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMGNICHDEJ__CTOR_OFFSET))(this);
	}

	::System::Void JKLKBHNCNBP(::System::Int32 FEFLDILBLMD, ::System::Boolean BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + KPMGNICHDEJ_JKLKBHNCNBP_OFFSET))(this, FEFLDILBLMD, BAOFJNDGGCL);
	}

	static ::System::Boolean BGMKLALLGEO(::KPMGNICHDEJ* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::KPMGNICHDEJ*))((::PBYTE)hIl2Cpp + KPMGNICHDEJ_BGMKLALLGEO_OFFSET))(PHHDCIKMJBO);
	}

	::System::Boolean DANIOOBJPEO(::System::Int32 FEFLDILBLMD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPMGNICHDEJ_DANIOOBJPEO_OFFSET))(this, FEFLDILBLMD);
	}

	::System::Void NNAIKNNBMEB(::System::Int32 FEFLDILBLMD, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + KPMGNICHDEJ_NNAIKNNBMEB_OFFSET))(this, FEFLDILBLMD, HNKPIJBBEMN);
	}

	::System::Boolean JNMNEFIEEOA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMGNICHDEJ_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::Boolean PNHFJMLBKGM(::System::Int32 FEFLDILBLMD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPMGNICHDEJ_PNHFJMLBKGM_OFFSET))(this, FEFLDILBLMD);
	}
};
