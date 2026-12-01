#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKFGBLGBHEI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define IGENPDEEJLG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CB98040)
#define IGENPDEEJLG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CB98280)
#define IGENPDEEJLG_KEOGEOLPKNA_OFFSET UNITYSDK_OFFSET(0x1CB98290)
#define IGENPDEEJLG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CB98270)
#define IGENPDEEJLG_ODDNGBJKKJN_OFFSET UNITYSDK_OFFSET(0x1CB98130)
#define IGENPDEEJLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB98030)

inline static constexpr unsigned int IGENPDEEJLG_TypeDefinitionIndex = 16539;

class IGENPDEEJLG : public ::System::Object
{
public:
	::AKFGBLGBHEI PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 NOCGNBFHCHI; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 NLJLLDBNBFP; // 0x30

	::System::Void _ctor(::AKFGBLGBHEI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AKFGBLGBHEI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IGENPDEEJLG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGENPDEEJLG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 ODDNGBJKKJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGENPDEEJLG_ODDNGBJKKJN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGENPDEEJLG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IGENPDEEJLG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 KEOGEOLPKNA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGENPDEEJLG_KEOGEOLPKNA_OFFSET))(this);
	}
};
