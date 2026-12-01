#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMLEKHHMNBL.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define OGLFNCEMIBD_BCCJELKDENM_OFFSET UNITYSDK_OFFSET(0x1D9108F0)
#define OGLFNCEMIBD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D910800)
#define OGLFNCEMIBD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D910A40)
#define OGLFNCEMIBD_KBCHLAAFPOG_OFFSET UNITYSDK_OFFSET(0x1D910A60)
#define OGLFNCEMIBD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D910A50)
#define OGLFNCEMIBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9107F0)

inline static constexpr unsigned int OGLFNCEMIBD_TypeDefinitionIndex = 15217;

class OGLFNCEMIBD : public ::System::Object
{
public:
	::DMLEKHHMNBL PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::Foundation::AssetPath ENCOEKPELOL; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x5];
	::System::UInt64 CHMFPOINFDI; // 0x40

	::System::Void _ctor(::DMLEKHHMNBL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DMLEKHHMNBL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OGLFNCEMIBD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLFNCEMIBD_DJOBENINBLG_OFFSET))(this);
	}

	::System::UInt64 BCCJELKDENM()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLFNCEMIBD_BCCJELKDENM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OGLFNCEMIBD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLFNCEMIBD_LHFANFEPJHL_OFFSET))(this);
	}

	::Foundation::AssetPath KBCHLAAFPOG()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLFNCEMIBD_KBCHLAAFPOG_OFFSET))(this);
	}
};
