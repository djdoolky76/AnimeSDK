#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DBMKFCHPKNK_APDGBMNKDLB_OFFSET UNITYSDK_OFFSET(0x13AD7E30)
#define DBMKFCHPKNK_IFLPFFHHPPJ_OFFSET UNITYSDK_OFFSET(0x13AD7E90)
#define DBMKFCHPKNK_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x13AD7CA0)
#define DBMKFCHPKNK__CCTOR_OFFSET UNITYSDK_OFFSET(0x13AD7C40)

inline static constexpr unsigned int DBMKFCHPKNK_TypeDefinitionIndex = 43763;

class DBMKFCHPKNK : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_ONNPPCAJOAM()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DBMKFCHPKNK_TypeDefinitionIndex)->GetStaticField(0xD5B0);
	}
	static ::System::Int32* StaticGet__HAHKJJJMJAJ_k__BackingField()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DBMKFCHPKNK_TypeDefinitionIndex)->GetStaticField(0xD5B4);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBMKFCHPKNK__CCTOR_OFFSET))();
	}

	static ::System::Void IGBJPLONOJB(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + DBMKFCHPKNK_IGBJPLONOJB_OFFSET))(AJFEGCIIIFK);
	}

	static ::System::Int32 APDGBMNKDLB()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DBMKFCHPKNK_APDGBMNKDLB_OFFSET))();
	}

	static ::System::Void IFLPFFHHPPJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + DBMKFCHPKNK_IFLPFFHHPPJ_OFFSET))(HNKPIJBBEMN);
	}
};
