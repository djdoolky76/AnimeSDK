#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBJILJFILAI;

#define DGOONFLAKCM_ECICDGLMIBL_OFFSET UNITYSDK_OFFSET(0x1AE68CD0)
#define DGOONFLAKCM_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1AE68D30)
#define DGOONFLAKCM_IPICJNKPKLE_OFFSET UNITYSDK_OFFSET(0x1AE68DA0)
#define DGOONFLAKCM_OPOJEMEBHAK_OFFSET UNITYSDK_OFFSET(0x1AE68C80)
#define DGOONFLAKCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE68D20)

inline static constexpr unsigned int DGOONFLAKCM_TypeDefinitionIndex = 81567;

class DGOONFLAKCM : public ::System::Object
{
public:
	static ::DGOONFLAKCM** StaticGet_HHFPBLEODDO()
	{
		return (::DGOONFLAKCM**)Il2CppClass::FromTypeDefinitionIndex(DGOONFLAKCM_TypeDefinitionIndex)->GetStaticField(0x53DE0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGOONFLAKCM__CTOR_OFFSET))(this);
	}

	::System::Boolean OPOJEMEBHAK(::GBJILJFILAI* AANMBHABFFE)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBJILJFILAI*))((::PBYTE)hIl2Cpp + DGOONFLAKCM_OPOJEMEBHAK_OFFSET))(this, AANMBHABFFE);
	}

	::System::Boolean ECICDGLMIBL(::GBJILJFILAI* AANMBHABFFE)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBJILJFILAI*))((::PBYTE)hIl2Cpp + DGOONFLAKCM_ECICDGLMIBL_OFFSET))(this, AANMBHABFFE);
	}

	static ::System::Void FCMCFAJKCED()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGOONFLAKCM_FCMCFAJKCED_OFFSET))();
	}

	static ::DGOONFLAKCM* IPICJNKPKLE()
	{
		return ((::DGOONFLAKCM*(*)())((::PBYTE)hIl2Cpp + DGOONFLAKCM_IPICJNKPKLE_OFFSET))();
	}
};
