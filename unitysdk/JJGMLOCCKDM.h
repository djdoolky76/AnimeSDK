#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class ALIMKIBDGOD;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JJGMLOCCKDM_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x1471DE50)
#define JJGMLOCCKDM_EBDNDMPNPOA_OFFSET UNITYSDK_OFFSET(0x1471DED0)
#define JJGMLOCCKDM_EHGLLFDMGLN_OFFSET UNITYSDK_OFFSET(0x1471DE70)
#define JJGMLOCCKDM_ELADBCGCIGD_OFFSET UNITYSDK_OFFSET(0x1471E0C0)
#define JJGMLOCCKDM_IAADHHINMPM_OFFSET UNITYSDK_OFFSET(0x1471DD10)
#define JJGMLOCCKDM_IEPMNKNIKKE_OFFSET UNITYSDK_OFFSET(0x1471E230)
#define JJGMLOCCKDM_KIGPBMPDGGM_OFFSET UNITYSDK_OFFSET(0x1471DDE0)
#define JJGMLOCCKDM_OMNFBLIMKLL_OFFSET UNITYSDK_OFFSET(0x1471DC70)
#define JJGMLOCCKDM_PCGGFHPAHCC_OFFSET UNITYSDK_OFFSET(0x1471E160)
#define JJGMLOCCKDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1471DB70)

inline static constexpr unsigned int JJGMLOCCKDM_TypeDefinitionIndex = 90093;

class JJGMLOCCKDM : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* CLDJFPGBLLE; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* FNJLCNOPGCH; // 0x18
	::ALIMKIBDGOD* HHDADCHKBDB; // 0x20
	::System::UInt32 EHJAKNFCIGJ; // 0x28
	::MoleMole::HollowChessboard::HollowCell CCMADJIOEPJ; // 0x2C

	::System::Void _ctor(::System::UInt32 JHLNOPJDLPO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JJGMLOCCKDM__CTOR_OFFSET))(this, JHLNOPJDLPO);
	}

	::System::Void OMNFBLIMKLL(::ALIMKIBDGOD* NFIEGCJNFPN)
	{
		return ((::System::Void(*)(::PVOID, ::ALIMKIBDGOD*))((::PBYTE)hIl2Cpp + JJGMLOCCKDM_OMNFBLIMKLL_OFFSET))(this, NFIEGCJNFPN);
	}

	::System::Int32 IAADHHINMPM(::System::Int32 NPMNGANLCAI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJGMLOCCKDM_IAADHHINMPM_OFFSET))(this, NPMNGANLCAI);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGMLOCCKDM_DCPBKDONDPA_OFFSET))(this);
	}

	::System::Void EHGLLFDMGLN(::System::Int32 NBCDDHPAEBC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJGMLOCCKDM_EHGLLFDMGLN_OFFSET))(this, NBCDDHPAEBC);
	}

	::System::Void EBDNDMPNPOA(::System::Int32 NPMNGANLCAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJGMLOCCKDM_EBDNDMPNPOA_OFFSET))(this, NPMNGANLCAI);
	}

	::System::Int32 KIGPBMPDGGM(::System::Int32 NPMNGANLCAI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJGMLOCCKDM_KIGPBMPDGGM_OFFSET))(this, NPMNGANLCAI);
	}

	::System::Void ELADBCGCIGD(::ALIMKIBDGOD* NFIEGCJNFPN)
	{
		return ((::System::Void(*)(::PVOID, ::ALIMKIBDGOD*))((::PBYTE)hIl2Cpp + JJGMLOCCKDM_ELADBCGCIGD_OFFSET))(this, NFIEGCJNFPN);
	}

	::System::Nullable_1<::System::Int32> PCGGFHPAHCC(::System::Int32 NPMNGANLCAI)
	{
		return ((::System::Nullable_1<::System::Int32>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJGMLOCCKDM_PCGGFHPAHCC_OFFSET))(this, NPMNGANLCAI);
	}

	::System::Object* IEPMNKNIKKE()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGMLOCCKDM_IEPMNKNIKKE_OFFSET))(this);
	}
};
