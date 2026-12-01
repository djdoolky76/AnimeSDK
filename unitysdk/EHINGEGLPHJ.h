#pragma once
#include "unitysdk/unitysdk.h"

#define EHINGEGLPHJ_AIBAOALHHKG_OFFSET UNITYSDK_OFFSET(0x1556F8A0)
#define EHINGEGLPHJ_BMFACGBMIPI_OFFSET UNITYSDK_OFFSET(0x1556F800)
#define EHINGEGLPHJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1556F9A0)
#define EHINGEGLPHJ_DMNHJEOEFGF_OFFSET UNITYSDK_OFFSET(0x1556F940)
#define EHINGEGLPHJ_EJCOMCFHKGF_OFFSET UNITYSDK_OFFSET(0x1556F5E0)
#define EHINGEGLPHJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1556F450)
#define EHINGEGLPHJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1556F600)
#define EHINGEGLPHJ_GOFCCMEJDJM_OFFSET UNITYSDK_OFFSET(0x1556F570)
#define EHINGEGLPHJ_MFDCOOKIFGO_OFFSET UNITYSDK_OFFSET(0x1556F5F0)
#define EHINGEGLPHJ_MKAFDDDEOPD_OFFSET UNITYSDK_OFFSET(0x1556F680)
#define EHINGEGLPHJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1556F520)
#define EHINGEGLPHJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1556F4A0)
#define EHINGEGLPHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1556F5D0)

inline static constexpr unsigned int EHINGEGLPHJ_TypeDefinitionIndex = 54329;

class EHINGEGLPHJ
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x228; // 0x0
	::System::Boolean DEINBDHKPIF; // 0x58
	::System::Boolean KMCDJEOPELI; // 0x59

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EHINGEGLPHJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHINGEGLPHJ__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHINGEGLPHJ_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHINGEGLPHJ_ONCLEAN_OFFSET))(this);
	}

	::System::Boolean GOFCCMEJDJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EHINGEGLPHJ_GOFCCMEJDJM_OFFSET))(this);
	}

	::System::Boolean EJCOMCFHKGF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EHINGEGLPHJ_EJCOMCFHKGF_OFFSET))(this);
	}

	::System::Boolean MFDCOOKIFGO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EHINGEGLPHJ_MFDCOOKIFGO_OFFSET))(this);
	}

	static ::EHINGEGLPHJ* GNKOMIEMKDG()
	{
		return ((::EHINGEGLPHJ*(*)())((::PBYTE)hIl2Cpp + EHINGEGLPHJ_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void MKAFDDDEOPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHINGEGLPHJ_MKAFDDDEOPD_OFFSET))(this);
	}

	::System::Boolean DMNHJEOEFGF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EHINGEGLPHJ_DMNHJEOEFGF_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHINGEGLPHJ_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void BMFACGBMIPI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EHINGEGLPHJ_BMFACGBMIPI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AIBAOALHHKG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EHINGEGLPHJ_AIBAOALHHKG_OFFSET))(this, HNKPIJBBEMN);
	}
};
