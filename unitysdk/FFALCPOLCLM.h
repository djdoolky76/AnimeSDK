#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBJILJFILAI;
class MMHPAPDELOA;

#define FFALCPOLCLM_ECICDGLMIBL_OFFSET UNITYSDK_OFFSET(0x1671D260)
#define FFALCPOLCLM_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1671D2C0)
#define FFALCPOLCLM_IPICJNKPKLE_OFFSET UNITYSDK_OFFSET(0x1671D330)
#define FFALCPOLCLM_OPOJEMEBHAK_OFFSET UNITYSDK_OFFSET(0x1671D210)
#define FFALCPOLCLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1671D2B0)

inline static constexpr unsigned int FFALCPOLCLM_TypeDefinitionIndex = 53125;

class FFALCPOLCLM : public ::System::Object
{
public:
	static ::FFALCPOLCLM** StaticGet_HHFPBLEODDO()
	{
		return (::FFALCPOLCLM**)Il2CppClass::FromTypeDefinitionIndex(FFALCPOLCLM_TypeDefinitionIndex)->GetStaticField(0x3DB10);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFALCPOLCLM__CTOR_OFFSET))(this);
	}

	::System::Boolean OPOJEMEBHAK(::GBJILJFILAI* AANMBHABFFE)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBJILJFILAI*))((::PBYTE)hIl2Cpp + FFALCPOLCLM_OPOJEMEBHAK_OFFSET))(this, AANMBHABFFE);
	}

	::System::Boolean ECICDGLMIBL(::GBJILJFILAI* AANMBHABFFE)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBJILJFILAI*))((::PBYTE)hIl2Cpp + FFALCPOLCLM_ECICDGLMIBL_OFFSET))(this, AANMBHABFFE);
	}

	static ::System::Void FCMCFAJKCED()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFALCPOLCLM_FCMCFAJKCED_OFFSET))();
	}

	static ::MMHPAPDELOA* IPICJNKPKLE()
	{
		return ((::MMHPAPDELOA*(*)())((::PBYTE)hIl2Cpp + FFALCPOLCLM_IPICJNKPKLE_OFFSET))();
	}
};
