#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNFBADJGBGA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MKKKMGJLHBA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D2463A0)
#define MKKKMGJLHBA_EMBBDADKAEO_OFFSET UNITYSDK_OFFSET(0x1D2465A0)
#define MKKKMGJLHBA_GFNGLDACLCJ_OFFSET UNITYSDK_OFFSET(0x1D246490)
#define MKKKMGJLHBA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D246380)
#define MKKKMGJLHBA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D246390)
#define MKKKMGJLHBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D246370)

inline static constexpr unsigned int MKKKMGJLHBA_TypeDefinitionIndex = 12612;

class MKKKMGJLHBA : public ::System::Object
{
public:
	::System::String* CIHPMMCJMCH; // 0x10
	::CNFBADJGBGA PCKGGOHFLAO; // 0x18
	::System::String* EGBBMMJFGKN; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::CNFBADJGBGA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CNFBADJGBGA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MKKKMGJLHBA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MKKKMGJLHBA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKKMGJLHBA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKKMGJLHBA_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* GFNGLDACLCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKKMGJLHBA_GFNGLDACLCJ_OFFSET))(this);
	}

	::System::String* EMBBDADKAEO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKKMGJLHBA_EMBBDADKAEO_OFFSET))(this);
	}
};
