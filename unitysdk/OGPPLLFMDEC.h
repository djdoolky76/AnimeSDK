#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOKMPCAGILG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OGPPLLFMDEC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D25FE70)
#define OGPPLLFMDEC_DKHBFILBHNB_OFFSET UNITYSDK_OFFSET(0x1D25FF70)
#define OGPPLLFMDEC_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D260090)
#define OGPPLLFMDEC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D25FF60)
#define OGPPLLFMDEC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D260080)
#define OGPPLLFMDEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D25FE60)

inline static constexpr unsigned int OGPPLLFMDEC_TypeDefinitionIndex = 16647;

class OGPPLLFMDEC : public ::System::Object
{
public:
	::System::String* BMPNHKNJLLB; // 0x10
	::BOKMPCAGILG PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::BOKMPCAGILG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BOKMPCAGILG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OGPPLLFMDEC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPPLLFMDEC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OGPPLLFMDEC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* DKHBFILBHNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPPLLFMDEC_DKHBFILBHNB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPPLLFMDEC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPPLLFMDEC_GCBPCEEKCKB_OFFSET))(this);
	}
};
