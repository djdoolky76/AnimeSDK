#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHKBKIABOJJ_BLFPCJGDEIN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DHKBKIABOJJ_NOBBOKMLAGN.h"

#define DHKBKIABOJJ_KECHPGCGOOD_OFFSET UNITYSDK_OFFSET(0x19646DA0)
#define DHKBKIABOJJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x19646D60)

inline static constexpr unsigned int DHKBKIABOJJ_TypeDefinitionIndex = 81893;

class DHKBKIABOJJ : public ::System::Object
{
public:
	static ::DHKBKIABOJJ_BLFPCJGDEIN* StaticGet_EIOBPHBKHNI()
	{
		return (::DHKBKIABOJJ_BLFPCJGDEIN*)Il2CppClass::FromTypeDefinitionIndex(DHKBKIABOJJ_TypeDefinitionIndex)->GetStaticField(0x12C10);
	}
	static ::DHKBKIABOJJ_BLFPCJGDEIN* StaticGet_GJKMPCLIOBH()
	{
		return (::DHKBKIABOJJ_BLFPCJGDEIN*)Il2CppClass::FromTypeDefinitionIndex(DHKBKIABOJJ_TypeDefinitionIndex)->GetStaticField(0x12C18);
	}
	static ::DHKBKIABOJJ_BLFPCJGDEIN* StaticGet_MAEPDCCBGFO()
	{
		return (::DHKBKIABOJJ_BLFPCJGDEIN*)Il2CppClass::FromTypeDefinitionIndex(DHKBKIABOJJ_TypeDefinitionIndex)->GetStaticField(0x12C20);
	}
	static ::DHKBKIABOJJ_BLFPCJGDEIN* StaticGet_NFABDFEOELG()
	{
		return (::DHKBKIABOJJ_BLFPCJGDEIN*)Il2CppClass::FromTypeDefinitionIndex(DHKBKIABOJJ_TypeDefinitionIndex)->GetStaticField(0x12C28);
	}
	// static const ::System::Int32 ICICMIKHIBM = 0x2; // 0x0
	// static const ::System::Single NFIGLBOJJNF; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHKBKIABOJJ__CCTOR_OFFSET))();
	}

	static ::DHKBKIABOJJ_BLFPCJGDEIN KECHPGCGOOD(::DHKBKIABOJJ_NOBBOKMLAGN& MLDJAGAEJEB)
	{
		return ((::DHKBKIABOJJ_BLFPCJGDEIN(*)(::DHKBKIABOJJ_NOBBOKMLAGN&))((::PBYTE)hIl2Cpp + DHKBKIABOJJ_KECHPGCGOOD_OFFSET))(MLDJAGAEJEB);
	}
};
