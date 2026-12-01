#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/KLOKCFNEJKJ.h"

#define LOINDCOADAM_CFBGONNGJLP_OFFSET UNITYSDK_OFFSET(0x16567DF0)
#define LOINDCOADAM_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x16567D50)
#define LOINDCOADAM_EMCMFFKKPAD_OFFSET UNITYSDK_OFFSET(0x16567F00)
#define LOINDCOADAM_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x16567C40)
#define LOINDCOADAM_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x16567E70)
#define LOINDCOADAM_LMIJKJOKDBP_OFFSET UNITYSDK_OFFSET(0x16567D40)
#define LOINDCOADAM_MLOJIGLJHCF_OFFSET UNITYSDK_OFFSET(0x16567E50)
#define LOINDCOADAM_NHIGNIDCEDB_OFFSET UNITYSDK_OFFSET(0x16567E60)
#define LOINDCOADAM_NPDBFPJDPMP_OFFSET UNITYSDK_OFFSET(0x16567DE0)
#define LOINDCOADAM_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x16567BD0)
#define LOINDCOADAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x16567C90)
#define LOINDCOADAM__CTOR_OFFSET UNITYSDK_OFFSET(0x16567D10)

inline static constexpr unsigned int LOINDCOADAM_TypeDefinitionIndex = 55760;

class LOINDCOADAM : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x54; // 0x0
	::KLOKCFNEJKJ HFMJOMEJJGO; // 0x48
	::System::Boolean GBKFBFNDLCL; // 0x5C
	::System::Byte _padding0[0x3];
	::System::Single _CFOMLIFLIFN_k__BackingField; // 0x60
	::System::Int32 MNOJEEGNMII; // 0x64
	::KLOKCFNEJKJ KOMBILJGEIJ; // 0x68

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOINDCOADAM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOINDCOADAM__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOINDCOADAM_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOINDCOADAM_GETCLASSID_OFFSET))(this);
	}

	::System::Single LMIJKJOKDBP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LOINDCOADAM_LMIJKJOKDBP_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOINDCOADAM_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void NPDBFPJDPMP(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LOINDCOADAM_NPDBFPJDPMP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CFBGONNGJLP(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOINDCOADAM_CFBGONNGJLP_OFFSET))(this, HNKPIJBBEMN);
	}

	::KLOKCFNEJKJ& MLOJIGLJHCF()
	{
		return ((::KLOKCFNEJKJ&(*)(::PVOID))((::PBYTE)hIl2Cpp + LOINDCOADAM_MLOJIGLJHCF_OFFSET))(this);
	}

	::KLOKCFNEJKJ& NHIGNIDCEDB()
	{
		return ((::KLOKCFNEJKJ&(*)(::PVOID))((::PBYTE)hIl2Cpp + LOINDCOADAM_NHIGNIDCEDB_OFFSET))(this);
	}

	static ::LOINDCOADAM* GNKOMIEMKDG()
	{
		return ((::LOINDCOADAM*(*)())((::PBYTE)hIl2Cpp + LOINDCOADAM_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 EMCMFFKKPAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOINDCOADAM_EMCMFFKKPAD_OFFSET))(this);
	}
};
