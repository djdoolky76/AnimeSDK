#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKMGGGMMJBM.h"
#include "unitysdk/KIDLNFOOKPC.h"
#include "unitysdk/KLJBHOFMFJN.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define AFAOJKEJCOF_DAEBABIBEAB_OFFSET UNITYSDK_OFFSET(0x8973A0)
#define AFAOJKEJCOF_OLELAPNGOMB_OFFSET UNITYSDK_OFFSET(0x8973B0)
#define AFAOJKEJCOF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D110AE0)

inline static constexpr unsigned int AFAOJKEJCOF_TypeDefinitionIndex = 91379;

struct alignas(8) AFAOJKEJCOF
{
	static ::AFAOJKEJCOF* StaticGet_HCEHGMLFIBD()
	{
		return (::AFAOJKEJCOF*)Il2CppClass::FromTypeDefinitionIndex(AFAOJKEJCOF_TypeDefinitionIndex)->GetStaticField(0x41930);
	}
	::System::Collections::Generic::List_1<::KIDLNFOOKPC>* OPKIKNCDBFG; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AFAOJKEJCOF__CCTOR_OFFSET))();
	}

	::System::Void DAEBABIBEAB(::System::Int32 GFFMHPMPOKP, ::JKMGGGMMJBM GLJNDMNLNIJ, ::KLJBHOFMFJN DEHAOJIIEEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::JKMGGGMMJBM, ::KLJBHOFMFJN))((::PBYTE)hIl2Cpp + AFAOJKEJCOF_DAEBABIBEAB_OFFSET))(this, GFFMHPMPOKP, GLJNDMNLNIJ, DEHAOJIIEEC);
	}

	::System::Void OLELAPNGOMB(::System::Int32 GFFMHPMPOKP, ::JKMGGGMMJBM GLJNDMNLNIJ, ::KLJBHOFMFJN DEHAOJIIEEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::JKMGGGMMJBM, ::KLJBHOFMFJN))((::PBYTE)hIl2Cpp + AFAOJKEJCOF_OLELAPNGOMB_OFFSET))(this, GFFMHPMPOKP, GLJNDMNLNIJ, DEHAOJIIEEC);
	}
};
