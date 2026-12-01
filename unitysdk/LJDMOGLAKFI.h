#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGKPMGGPNNA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LJDMOGLAKFI_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x17727960)
#define LJDMOGLAKFI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17727AA0)
#define LJDMOGLAKFI_DPGAEDAHBOA_OFFSET UNITYSDK_OFFSET(0x17727B90)
#define LJDMOGLAKFI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17727E20)
#define LJDMOGLAKFI_KCPLILLEIPC_OFFSET UNITYSDK_OFFSET(0x17727CE0)
#define LJDMOGLAKFI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17727CD0)
#define LJDMOGLAKFI__CTOR_OFFSET UNITYSDK_OFFSET(0x17727950)

inline static constexpr unsigned int LJDMOGLAKFI_TypeDefinitionIndex = 15023;

class LJDMOGLAKFI : public ::System::Object
{
public:
	::NGKPMGGPNNA PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 EGGJDLCIKAE; // 0x28
	::System::Int32 NCGJELLBIPC; // 0x2C
	::System::Int32 NFIFLGGCEGM; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte FAENICJPIJI; // 0x36

	::System::Void _ctor(::NGKPMGGPNNA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NGKPMGGPNNA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LJDMOGLAKFI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDMOGLAKFI_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDMOGLAKFI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DPGAEDAHBOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDMOGLAKFI_DPGAEDAHBOA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDMOGLAKFI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 KCPLILLEIPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDMOGLAKFI_KCPLILLEIPC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LJDMOGLAKFI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
