#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNGKOIGODIO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FKOLMLPNMAF_APKFONILPGN_OFFSET UNITYSDK_OFFSET(0x15894C10)
#define FKOLMLPNMAF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158949D0)
#define FKOLMLPNMAF_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x15894AD0)
#define FKOLMLPNMAF_DPEPCBAINOF_OFFSET UNITYSDK_OFFSET(0x158948B0)
#define FKOLMLPNMAF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15894AC0)
#define FKOLMLPNMAF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158949C0)
#define FKOLMLPNMAF__CTOR_OFFSET UNITYSDK_OFFSET(0x158948A0)

inline static constexpr unsigned int FKOLMLPNMAF_TypeDefinitionIndex = 13774;

class FKOLMLPNMAF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* DBNDFFNDIGP; // 0x18
	::HNGKOIGODIO PCKGGOHFLAO; // 0x20
	::System::Int32 APKJBOABPPH; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 DPOOPEHDIAM; // 0x38

	::System::Void _ctor(::HNGKOIGODIO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HNGKOIGODIO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FKOLMLPNMAF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* DPEPCBAINOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOLMLPNMAF_DPEPCBAINOF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOLMLPNMAF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOLMLPNMAF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FKOLMLPNMAF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOLMLPNMAF_DLPGFEAECCG_OFFSET))(this);
	}

	::System::Int32 APKFONILPGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOLMLPNMAF_APKFONILPGN_OFFSET))(this);
	}
};
