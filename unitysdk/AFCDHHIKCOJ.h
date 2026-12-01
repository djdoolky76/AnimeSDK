#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class NBAKIFAABPH;

#define AFCDHHIKCOJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x144AAC10)
#define AFCDHHIKCOJ_FHNAHAFKAIN_OFFSET UNITYSDK_OFFSET(0x144AACA0)
#define AFCDHHIKCOJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x144AAA60)
#define AFCDHHIKCOJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x144AAB80)
#define AFCDHHIKCOJ_JFEJLBKFHJI_OFFSET UNITYSDK_OFFSET(0x144AAC00)
#define AFCDHHIKCOJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x144AAB30)
#define AFCDHHIKCOJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x144AAAB0)
#define AFCDHHIKCOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x144AAB70)

inline static constexpr unsigned int AFCDHHIKCOJ_TypeDefinitionIndex = 68087;

class AFCDHHIKCOJ : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x23D; // 0x0
	::NBAKIFAABPH* _MHPGLDBKNGF_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AFCDHHIKCOJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCDHHIKCOJ__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCDHHIKCOJ_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCDHHIKCOJ_ONCLEAN_OFFSET))(this);
	}

	static ::AFCDHHIKCOJ* GNKOMIEMKDG()
	{
		return ((::AFCDHHIKCOJ*(*)())((::PBYTE)hIl2Cpp + AFCDHHIKCOJ_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void JFEJLBKFHJI(::NBAKIFAABPH* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NBAKIFAABPH*))((::PBYTE)hIl2Cpp + AFCDHHIKCOJ_JFEJLBKFHJI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCDHHIKCOJ_DIOHMLKHOHL_OFFSET))(this);
	}

	::NBAKIFAABPH* FHNAHAFKAIN()
	{
		return ((::NBAKIFAABPH*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCDHHIKCOJ_FHNAHAFKAIN_OFFSET))(this);
	}
};
