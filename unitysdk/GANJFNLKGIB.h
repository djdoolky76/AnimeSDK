#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GANJFNLKGIB_APDGBMNKDLB_OFFSET UNITYSDK_OFFSET(0x1575E710)
#define GANJFNLKGIB_EAMINLKMEHN_OFFSET UNITYSDK_OFFSET(0x1575E7D0)
#define GANJFNLKGIB_IFLPFFHHPPJ_OFFSET UNITYSDK_OFFSET(0x1575E770)
#define GANJFNLKGIB_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x1575E560)
#define GANJFNLKGIB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1575E500)

inline static constexpr unsigned int GANJFNLKGIB_TypeDefinitionIndex = 86653;

class GANJFNLKGIB : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_JEOCABNAAGF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GANJFNLKGIB_TypeDefinitionIndex)->GetStaticField(0x13390);
	}
	static ::System::Int32* StaticGet__HAHKJJJMJAJ_k__BackingField()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GANJFNLKGIB_TypeDefinitionIndex)->GetStaticField(0x13394);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GANJFNLKGIB__CCTOR_OFFSET))();
	}

	static ::System::Void IGBJPLONOJB(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + GANJFNLKGIB_IGBJPLONOJB_OFFSET))(AJFEGCIIIFK);
	}

	static ::System::Int32 APDGBMNKDLB()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + GANJFNLKGIB_APDGBMNKDLB_OFFSET))();
	}

	static ::System::Void IFLPFFHHPPJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + GANJFNLKGIB_IFLPFFHHPPJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean EAMINLKMEHN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GANJFNLKGIB_EAMINLKMEHN_OFFSET))();
	}
};
