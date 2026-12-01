#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLAALBDOFII.h"
#include "unitysdk/Share/EHollowQuestType.h"
#include "unitysdk/CLNBAECEEAO.h"

class MFMJJPPCBLI;

#define AMIDKEIHEKB_BKKLLGMCOJO_OFFSET UNITYSDK_OFFSET(0x14585070)
#define AMIDKEIHEKB_CGNKJCJEBEK_OFFSET UNITYSDK_OFFSET(0x14584E70)
#define AMIDKEIHEKB_GDKLMGHDMJK_OFFSET UNITYSDK_OFFSET(0x14585140)
#define AMIDKEIHEKB_JDMIDCBNBGB_OFFSET UNITYSDK_OFFSET(0x145850A0)
#define AMIDKEIHEKB_MCCGPLEODIJ_OFFSET UNITYSDK_OFFSET(0x14585170)
#define AMIDKEIHEKB_MNCPMJEHBKK_OFFSET UNITYSDK_OFFSET(0x14584F30)
#define AMIDKEIHEKB_MPDHPGEEGKI_OFFSET UNITYSDK_OFFSET(0x14584DC0)
#define AMIDKEIHEKB_PACFHEHGAPE_OFFSET UNITYSDK_OFFSET(0x145850D0)
#define AMIDKEIHEKB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14584E80)
#define AMIDKEIHEKB__CCTOR_OFFSET UNITYSDK_OFFSET(0x14584E60)
#define AMIDKEIHEKB__CTOR_OFFSET UNITYSDK_OFFSET(0x14584DD0)

inline static constexpr unsigned int AMIDKEIHEKB_TypeDefinitionIndex = 14780;

class AMIDKEIHEKB : public ::HLAALBDOFII
{
public:
	static ::System::Int32* StaticGet_NPCNNFPKINH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AMIDKEIHEKB_TypeDefinitionIndex)->GetStaticField(0x3E40);
	}
	::Il2CppArray<::System::Int32>* _EEBLOCCBKDM_k__BackingField; // 0x190

	::System::Void _ctor(::CLNBAECEEAO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CLNBAECEEAO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AMIDKEIHEKB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMIDKEIHEKB__CCTOR_OFFSET))();
	}

	::Il2CppArray<::System::Int32>* MPDHPGEEGKI()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIDKEIHEKB_MPDHPGEEGKI_OFFSET))(this);
	}

	::Share::EHollowQuestType CGNKJCJEBEK()
	{
		return ((::Share::EHollowQuestType(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIDKEIHEKB_CGNKJCJEBEK_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIDKEIHEKB_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Boolean MNCPMJEHBKK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIDKEIHEKB_MNCPMJEHBKK_OFFSET))(this);
	}

	::System::Boolean BKKLLGMCOJO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIDKEIHEKB_BKKLLGMCOJO_OFFSET))(this);
	}

	::System::Boolean JDMIDCBNBGB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIDKEIHEKB_JDMIDCBNBGB_OFFSET))(this);
	}

	::System::Int32 PACFHEHGAPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIDKEIHEKB_PACFHEHGAPE_OFFSET))(this);
	}

	::System::Boolean GDKLMGHDMJK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIDKEIHEKB_GDKLMGHDMJK_OFFSET))(this);
	}

	::System::Boolean MCCGPLEODIJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIDKEIHEKB_MCCGPLEODIJ_OFFSET))(this);
	}
};
