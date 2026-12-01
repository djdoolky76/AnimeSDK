#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AHGMMHMFDPK_APDGBMNKDLB_OFFSET UNITYSDK_OFFSET(0x1CE7AAA0)
#define AHGMMHMFDPK_IFLPFFHHPPJ_OFFSET UNITYSDK_OFFSET(0x1CE7AA40)
#define AHGMMHMFDPK_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x1CE7AB00)
#define AHGMMHMFDPK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE7A9E0)

inline static constexpr unsigned int AHGMMHMFDPK_TypeDefinitionIndex = 60974;

class AHGMMHMFDPK : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_ONNPPCAJOAM()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AHGMMHMFDPK_TypeDefinitionIndex)->GetStaticField(0x12270);
	}
	static ::System::Int32* StaticGet__HAHKJJJMJAJ_k__BackingField()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AHGMMHMFDPK_TypeDefinitionIndex)->GetStaticField(0x12274);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHGMMHMFDPK__CCTOR_OFFSET))();
	}

	static ::System::Void IFLPFFHHPPJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + AHGMMHMFDPK_IFLPFFHHPPJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Int32 APDGBMNKDLB()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + AHGMMHMFDPK_APDGBMNKDLB_OFFSET))();
	}

	static ::System::Void IGBJPLONOJB(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AHGMMHMFDPK_IGBJPLONOJB_OFFSET))(AJFEGCIIIFK);
	}
};
