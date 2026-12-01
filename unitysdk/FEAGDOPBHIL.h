#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCNMBLBNJLM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FEAGDOPBHIL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17B0F1F0)
#define FEAGDOPBHIL_EEIGDCGIJFG_OFFSET UNITYSDK_OFFSET(0x17B0F0E0)
#define FEAGDOPBHIL_FIEDHAGMOIJ_OFFSET UNITYSDK_OFFSET(0x17B0F450)
#define FEAGDOPBHIL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17B0F0D0)
#define FEAGDOPBHIL_HOOCCBKMLBJ_OFFSET UNITYSDK_OFFSET(0x17B0F2F0)
#define FEAGDOPBHIL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17B0F2E0)
#define FEAGDOPBHIL_NJNJEBNENHM_OFFSET UNITYSDK_OFFSET(0x17B0EFC0)
#define FEAGDOPBHIL_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x17B0EE80)
#define FEAGDOPBHIL__CTOR_OFFSET UNITYSDK_OFFSET(0x17B0EE70)

inline static constexpr unsigned int FEAGDOPBHIL_TypeDefinitionIndex = 14908;

class FEAGDOPBHIL : public ::System::Object
{
public:
	::MCNMBLBNJLM PCKGGOHFLAO; // 0x10
	::System::String* KKELNACLNOO; // 0x20
	::System::String* HDHFLDEGLKC; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 KHEKFMFIJGO; // 0x38
	::System::Int32 FJHIAACBDJI; // 0x3C
	::System::Boolean ONONCCDJFNE; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x43

	::System::Void _ctor(::MCNMBLBNJLM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MCNMBLBNJLM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FEAGDOPBHIL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAGDOPBHIL_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::String* NJNJEBNENHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAGDOPBHIL_NJNJEBNENHM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEAGDOPBHIL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* EEIGDCGIJFG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAGDOPBHIL_EEIGDCGIJFG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAGDOPBHIL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAGDOPBHIL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Boolean HOOCCBKMLBJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAGDOPBHIL_HOOCCBKMLBJ_OFFSET))(this);
	}

	::System::Int32 FIEDHAGMOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAGDOPBHIL_FIEDHAGMOIJ_OFFSET))(this);
	}
};
