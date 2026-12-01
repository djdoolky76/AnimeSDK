#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Random; }

#define OHLEJJBEDOP_AFEIHOLMJHP_OFFSET UNITYSDK_OFFSET(0x14D26C40)
#define OHLEJJBEDOP_BMOHFCMMFJA_OFFSET UNITYSDK_OFFSET(0x14D26E30)
#define OHLEJJBEDOP_ENNIPICAMCO_1_OFFSET UNITYSDK_OFFSET(0x14D26CA0)
#define OHLEJJBEDOP_ENNIPICAMCO_OFFSET UNITYSDK_OFFSET(0x14D26B80)
#define OHLEJJBEDOP_HCDKEPJOKDM_OFFSET UNITYSDK_OFFSET(0x14D26EF0)
#define OHLEJJBEDOP_MEAJGCPMFEB_OFFSET UNITYSDK_OFFSET(0x14D26B70)
#define OHLEJJBEDOP_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x14D26D50)
#define OHLEJJBEDOP_NOALCJBPGEA_OFFSET UNITYSDK_OFFSET(0x14D26DA0)

inline static constexpr unsigned int OHLEJJBEDOP_TypeDefinitionIndex = 93981;

class OHLEJJBEDOP : public ::System::Object
{
public:
	static ::System::Random** StaticGet_LFAEKAJALNM()
	{
		return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(OHLEJJBEDOP_TypeDefinitionIndex)->GetStaticField(0x38700);
	}
	static ::System::Boolean* StaticGet_CDMNFJCIAJC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OHLEJJBEDOP_TypeDefinitionIndex)->GetStaticField(0xCAE0);
	}

	static ::System::Random* MEAJGCPMFEB()
	{
		return ((::System::Random*(*)())((::PBYTE)hIl2Cpp + OHLEJJBEDOP_MEAJGCPMFEB_OFFSET))();
	}

	static ::System::Single ENNIPICAMCO(::System::Single EFFKPFKHLOO, ::System::Single NNOHHBJEBKK)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OHLEJJBEDOP_ENNIPICAMCO_OFFSET))(EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::System::Int32 ENNIPICAMCO_1(::System::Int32 EFFKPFKHLOO, ::System::Int32 NNOHHBJEBKK)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OHLEJJBEDOP_ENNIPICAMCO_1_OFFSET))(EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::System::Void NKIBCEOBBIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHLEJJBEDOP_NKIBCEOBBIC_OFFSET))();
	}

	static ::System::Void NOALCJBPGEA(::System::Int32 JOEMPAKFFNM)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + OHLEJJBEDOP_NOALCJBPGEA_OFFSET))(JOEMPAKFFNM);
	}

	static ::System::Void BMOHFCMMFJA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHLEJJBEDOP_BMOHFCMMFJA_OFFSET))();
	}

	static ::System::Boolean HCDKEPJOKDM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + OHLEJJBEDOP_HCDKEPJOKDM_OFFSET))();
	}

	static ::System::Single AFEIHOLMJHP()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + OHLEJJBEDOP_AFEIHOLMJHP_OFFSET))();
	}
};
