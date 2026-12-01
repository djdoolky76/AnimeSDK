#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDLEGIBHFDN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HCGCOBGMBHA_AIDILKBONEI_OFFSET UNITYSDK_OFFSET(0x1780BA00)
#define HCGCOBGMBHA_BOMKLPONNPN_OFFSET UNITYSDK_OFFSET(0x1780B8F0)
#define HCGCOBGMBHA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1780B7E0)
#define HCGCOBGMBHA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1780B8D0)
#define HCGCOBGMBHA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1780B8E0)
#define HCGCOBGMBHA__CTOR_OFFSET UNITYSDK_OFFSET(0x1780B7D0)

inline static constexpr unsigned int HCGCOBGMBHA_TypeDefinitionIndex = 15481;

class HCGCOBGMBHA : public ::System::Object
{
public:
	::GDLEGIBHFDN PCKGGOHFLAO; // 0x10
	::System::String* FANLAMMIOOE; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 OHMHGJOIPIH; // 0x34

	::System::Void _ctor(::GDLEGIBHFDN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GDLEGIBHFDN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HCGCOBGMBHA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGCOBGMBHA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HCGCOBGMBHA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGCOBGMBHA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* BOMKLPONNPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGCOBGMBHA_BOMKLPONNPN_OFFSET))(this);
	}

	::System::Int32 AIDILKBONEI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGCOBGMBHA_AIDILKBONEI_OFFSET))(this);
	}
};
