#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBBFALKACJL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CMHIHCAJJDK_APKFONILPGN_OFFSET UNITYSDK_OFFSET(0x17AE6AA0)
#define CMHIHCAJJDK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17AE68A0)
#define CMHIHCAJJDK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17AE6760)
#define CMHIHCAJJDK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17AE6740)
#define CMHIHCAJJDK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17AE6750)
#define CMHIHCAJJDK_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x17AE6990)
#define CMHIHCAJJDK__CTOR_OFFSET UNITYSDK_OFFSET(0x17AE6730)

inline static constexpr unsigned int CMHIHCAJJDK_TypeDefinitionIndex = 14998;

class CMHIHCAJJDK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::OBBFALKACJL PCKGGOHFLAO; // 0x18
	::System::String* IHBJBKACGFJ; // 0x28
	::System::Int32 APKJBOABPPH; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Int32 NJIOIGALGHN; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E

	::System::Void _ctor(::OBBFALKACJL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OBBFALKACJL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CMHIHCAJJDK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CMHIHCAJJDK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHIHCAJJDK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHIHCAJJDK_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHIHCAJJDK_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHIHCAJJDK_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 APKFONILPGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHIHCAJJDK_APKFONILPGN_OFFSET))(this);
	}
};
