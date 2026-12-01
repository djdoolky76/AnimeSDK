#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBIIPPKLDFI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DDNNJPFBHHO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F8D520)
#define DDNNJPFBHHO_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x17F8D860)
#define DDNNJPFBHHO_GCFKEAJPBLI_OFFSET UNITYSDK_OFFSET(0x17F8D750)
#define DDNNJPFBHHO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F8D980)
#define DDNNJPFBHHO_KEHIHOHGDMI_OFFSET UNITYSDK_OFFSET(0x17F8D610)
#define DDNNJPFBHHO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F8D970)
#define DDNNJPFBHHO__CTOR_OFFSET UNITYSDK_OFFSET(0x17F8D510)

inline static constexpr unsigned int DDNNJPFBHHO_TypeDefinitionIndex = 13284;

class DDNNJPFBHHO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::OBIIPPKLDFI PCKGGOHFLAO; // 0x18
	::System::String* AJINKEFCJFC; // 0x28
	::System::String* IMGHOPGFOLN; // 0x30
	::System::Int32 JLIHBKIFPKL; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E

	::System::Void _ctor(::OBIIPPKLDFI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OBIIPPKLDFI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DDNNJPFBHHO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNNJPFBHHO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 KEHIHOHGDMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNNJPFBHHO_KEHIHOHGDMI_OFFSET))(this);
	}

	::System::String* GCFKEAJPBLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNNJPFBHHO_GCFKEAJPBLI_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNNJPFBHHO_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNNJPFBHHO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DDNNJPFBHHO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
