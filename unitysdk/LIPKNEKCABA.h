#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGBGJCNKIOG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LIPKNEKCABA_CFBHAODAJAF_OFFSET UNITYSDK_OFFSET(0x1D8F15A0)
#define LIPKNEKCABA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D8F16F0)
#define LIPKNEKCABA_FLGLCKDGGBM_OFFSET UNITYSDK_OFFSET(0x1D8F1460)
#define LIPKNEKCABA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D8F16E0)
#define LIPKNEKCABA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D8F1450)
#define LIPKNEKCABA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F1440)

inline static constexpr unsigned int LIPKNEKCABA_TypeDefinitionIndex = 10157;

class LIPKNEKCABA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::HGBGJCNKIOG PCKGGOHFLAO; // 0x18
	::System::Int32 PODKGBMCADB; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 CONNEFJKKEN; // 0x30

	::System::Void _ctor(::HGBGJCNKIOG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HGBGJCNKIOG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LIPKNEKCABA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPKNEKCABA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 FLGLCKDGGBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPKNEKCABA_FLGLCKDGGBM_OFFSET))(this);
	}

	::System::Int32 CFBHAODAJAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPKNEKCABA_CFBHAODAJAF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIPKNEKCABA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPKNEKCABA_DJOBENINBLG_OFFSET))(this);
	}
};
