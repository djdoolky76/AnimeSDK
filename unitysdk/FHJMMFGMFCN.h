#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCIABCIJMKE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FHJMMFGMFCN_BDLLPHMIFPH_OFFSET UNITYSDK_OFFSET(0x152ACAE0)
#define FHJMMFGMFCN_DAGMBDGMOFO_OFFSET UNITYSDK_OFFSET(0x152ACC20)
#define FHJMMFGMFCN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x152ACD60)
#define FHJMMFGMFCN_FDJOFPBLKOK_OFFSET UNITYSDK_OFFSET(0x152AD080)
#define FHJMMFGMFCN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x152ACAD0)
#define FHJMMFGMFCN_IFHAJGFAEGN_OFFSET UNITYSDK_OFFSET(0x152ACF70)
#define FHJMMFGMFCN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x152ACE50)
#define FHJMMFGMFCN_PIOBLPCEIJP_OFFSET UNITYSDK_OFFSET(0x152ACE60)
#define FHJMMFGMFCN__CTOR_OFFSET UNITYSDK_OFFSET(0x152ACAC0)

inline static constexpr unsigned int FHJMMFGMFCN_TypeDefinitionIndex = 13152;

class FHJMMFGMFCN : public ::System::Object
{
public:
	::System::String* EPPOLMAPFMG; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::BCIABCIJMKE PCKGGOHFLAO; // 0x20
	::System::String* HHFLBPJJIAM; // 0x30
	::System::Int32 GNKAMCDLMPN; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 KEBJKCEJBAH; // 0x40
	::System::Int32 LMKMJBAGCCH; // 0x44

	::System::Void _ctor(::BCIABCIJMKE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BCIABCIJMKE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FHJMMFGMFCN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FHJMMFGMFCN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BDLLPHMIFPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJMMFGMFCN_BDLLPHMIFPH_OFFSET))(this);
	}

	::System::Int32 DAGMBDGMOFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJMMFGMFCN_DAGMBDGMOFO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJMMFGMFCN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJMMFGMFCN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* PIOBLPCEIJP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJMMFGMFCN_PIOBLPCEIJP_OFFSET))(this);
	}

	::System::String* IFHAJGFAEGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJMMFGMFCN_IFHAJGFAEGN_OFFSET))(this);
	}

	::System::Int32 FDJOFPBLKOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJMMFGMFCN_FDJOFPBLKOK_OFFSET))(this);
	}
};
