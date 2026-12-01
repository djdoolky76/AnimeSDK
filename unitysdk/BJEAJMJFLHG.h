#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/FCGIFFEBLNN.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define BJEAJMJFLHG_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x882DC0)
#define BJEAJMJFLHG_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define BJEAJMJFLHG_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define BJEAJMJFLHG_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x6BEFA0)
#define BJEAJMJFLHG_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define BJEAJMJFLHG_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x882DD0)
#define BJEAJMJFLHG_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define BJEAJMJFLHG__CTOR_OFFSET UNITYSDK_OFFSET(0x882D80)

inline static constexpr unsigned int BJEAJMJFLHG_TypeDefinitionIndex = 69217;

struct alignas(4) BJEAJMJFLHG
{
	::System::Int32 LLJAECDJMHL; // 0x10
	::System::UInt32 FLBELFFACNL; // 0x14
	::System::UInt32 KGOICPLLHNG; // 0x18
	::FCGIFFEBLNN LPBIKGGHFPL; // 0x1C
	::System::Single OGILHLGEBAJ; // 0x1D
	::System::Single APLKBEGHNBL; // 0x21
	::System::Single IAPGGKIBEBB; // 0x25
	::System::Single AFNOLCKDEHB; // 0x29

	::System::Void _ctor(::System::Int32 FLCBEKMHGDM, ::System::UInt32 ACHPOOHJPGE, ::System::UInt32 EBBEDBFHHEI, ::FCGIFFEBLNN EKMIELJHNNK, ::System::Single BGCNCEPJMLD, ::System::Single FKILEPPNPHA, ::System::Single COEDDOOFDJK, ::System::Single CDJLPDJOBHF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::UInt32, ::FCGIFFEBLNN, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BJEAJMJFLHG__CTOR_OFFSET))(this, FLCBEKMHGDM, ACHPOOHJPGE, EBBEDBFHHEI, EKMIELJHNNK, BGCNCEPJMLD, FKILEPPNPHA, COEDDOOFDJK, CDJLPDJOBHF);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEAJMJFLHG_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEAJMJFLHG_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEAJMJFLHG_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEAJMJFLHG_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEAJMJFLHG_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEAJMJFLHG_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEAJMJFLHG_OJDBLADOKEP_OFFSET))(this);
	}
};
