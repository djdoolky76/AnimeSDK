#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOEEPGNGAFF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ANHBOGNHKMC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x149A1780)
#define ANHBOGNHKMC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x149A1870)
#define ANHBOGNHKMC_HJDNOFHCMIJ_OFFSET UNITYSDK_OFFSET(0x149A1880)
#define ANHBOGNHKMC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x149A1AF0)
#define ANHBOGNHKMC_PDOFEBOLBCN_OFFSET UNITYSDK_OFFSET(0x149A1990)
#define ANHBOGNHKMC__CTOR_OFFSET UNITYSDK_OFFSET(0x149A1770)

inline static constexpr unsigned int ANHBOGNHKMC_TypeDefinitionIndex = 11805;

class ANHBOGNHKMC : public ::System::Object
{
public:
	::FOEEPGNGAFF PCKGGOHFLAO; // 0x10
	::System::String* MFAHKHGHBBF; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Boolean LKIDEEKIAAA; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte IBBLKMJBGBE; // 0x33

	::System::Void _ctor(::FOEEPGNGAFF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FOEEPGNGAFF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ANHBOGNHKMC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHBOGNHKMC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANHBOGNHKMC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* HJDNOFHCMIJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHBOGNHKMC_HJDNOFHCMIJ_OFFSET))(this);
	}

	::System::Boolean PDOFEBOLBCN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHBOGNHKMC_PDOFEBOLBCN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHBOGNHKMC_LHFANFEPJHL_OFFSET))(this);
	}
};
