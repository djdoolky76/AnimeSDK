#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOMEIPLHMFM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PPCNLDMNGMG_BNEOGDMKPOC_OFFSET UNITYSDK_OFFSET(0x1F738AF0)
#define PPCNLDMNGMG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F738C10)
#define PPCNLDMNGMG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F738C00)
#define PPCNLDMNGMG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F7389A0)
#define PPCNLDMNGMG_NIJJMJOOJBC_OFFSET UNITYSDK_OFFSET(0x1F7389B0)
#define PPCNLDMNGMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1F738990)

inline static constexpr unsigned int PPCNLDMNGMG_TypeDefinitionIndex = 16253;

class PPCNLDMNGMG : public ::System::Object
{
public:
	::System::String* KMMJIPJIHNL; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::FOMEIPLHMFM PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 BBCCGOKILDP; // 0x34

	::System::Void _ctor(::FOMEIPLHMFM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FOMEIPLHMFM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PPCNLDMNGMG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCNLDMNGMG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NIJJMJOOJBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCNLDMNGMG_NIJJMJOOJBC_OFFSET))(this);
	}

	::System::String* BNEOGDMKPOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCNLDMNGMG_BNEOGDMKPOC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PPCNLDMNGMG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCNLDMNGMG_DJOBENINBLG_OFFSET))(this);
	}
};
