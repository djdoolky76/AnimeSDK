#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KLBBLKGMLMF_APDGBMNKDLB_OFFSET UNITYSDK_OFFSET(0x10BB20D0)
#define KLBBLKGMLMF_IFLPFFHHPPJ_OFFSET UNITYSDK_OFFSET(0x10BB2130)
#define KLBBLKGMLMF_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x10BB2190)
#define KLBBLKGMLMF__CCTOR_OFFSET UNITYSDK_OFFSET(0x10BB2070)

inline static constexpr unsigned int KLBBLKGMLMF_TypeDefinitionIndex = 48583;

class KLBBLKGMLMF : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_ONNPPCAJOAM()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KLBBLKGMLMF_TypeDefinitionIndex)->GetStaticField(0x11DF0);
	}
	static ::System::Int32* StaticGet__HAHKJJJMJAJ_k__BackingField()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(KLBBLKGMLMF_TypeDefinitionIndex)->GetStaticField(0x11DF4);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLBBLKGMLMF__CCTOR_OFFSET))();
	}

	static ::System::Int32 APDGBMNKDLB()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + KLBBLKGMLMF_APDGBMNKDLB_OFFSET))();
	}

	static ::System::Void IFLPFFHHPPJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + KLBBLKGMLMF_IFLPFFHHPPJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void IGBJPLONOJB(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + KLBBLKGMLMF_IGBJPLONOJB_OFFSET))(AJFEGCIIIFK);
	}
};
