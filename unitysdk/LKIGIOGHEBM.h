#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAGAJPPBODF.h"
#include "unitysdk/FBNGEDBBFNH.h"
#include "unitysdk/HBDFJLCLOBG.h"
#include "unitysdk/HMOEEIILFOK.h"
#include "unitysdk/JIBDOJDEMCG.h"
#include "unitysdk/KDEJGFEGHIK.h"
#include "unitysdk/PBCLPOBFGOB.h"
#include "unitysdk/System/ValueType.h"

#define LKIGIOGHEBM__CCTOR_OFFSET UNITYSDK_OFFSET(0x15D97380)
#define LKIGIOGHEBM__CTOR_OFFSET UNITYSDK_OFFSET(0x7ED390)

inline static constexpr unsigned int LKIGIOGHEBM_TypeDefinitionIndex = 69989;

struct alignas(4) LKIGIOGHEBM
{
	static ::LKIGIOGHEBM* StaticGet_PKHLDEIKKNH()
	{
		return (::LKIGIOGHEBM*)Il2CppClass::FromTypeDefinitionIndex(LKIGIOGHEBM_TypeDefinitionIndex)->GetStaticField(0xD2C0);
	}
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single IHAACAGPFPB; // 0x14
	::FBNGEDBBFNH CDCCPJGKBNE; // 0x18
	::PBCLPOBFGOB LCFDADFGCDK; // 0x40
	::JIBDOJDEMCG JFHACILLMCO; // 0x4C
	::HMOEEIILFOK CFFAJIADEPC; // 0x70
	::KDEJGFEGHIK ALHNKEPIDFN; // 0x9C
	::HBDFJLCLOBG KPOMMDJGNLA; // 0xB0
	::BAGAJPPBODF FNLFJIEFHCM; // 0xBC

	::System::Void _ctor(::System::Single JIFKLPMPILA, ::FBNGEDBBFNH& CFGKPDLOLKC, ::PBCLPOBFGOB& KKFHHIDELOC, ::JIBDOJDEMCG& ADDPKLEGACN, ::HMOEEIILFOK& GDMFFIKOLBJ, ::KDEJGFEGHIK& IJDANNHABDO, ::HBDFJLCLOBG& NPCNAIHCLLI, ::BAGAJPPBODF& FILNIFOMHFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::FBNGEDBBFNH&, ::PBCLPOBFGOB&, ::JIBDOJDEMCG&, ::HMOEEIILFOK&, ::KDEJGFEGHIK&, ::HBDFJLCLOBG&, ::BAGAJPPBODF&))((::PBYTE)hIl2Cpp + LKIGIOGHEBM__CTOR_OFFSET))(this, JIFKLPMPILA, CFGKPDLOLKC, KKFHHIDELOC, ADDPKLEGACN, GDMFFIKOLBJ, IJDANNHABDO, NPCNAIHCLLI, FILNIFOMHFL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LKIGIOGHEBM__CCTOR_OFFSET))();
	}
};
