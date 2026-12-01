#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class JOBPKPGDAAE;

#define CADJBPHNMLH_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x142306F0)
#define CADJBPHNMLH_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14230430)
#define CADJBPHNMLH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14230620)
#define CADJBPHNMLH_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x14230790)
#define CADJBPHNMLH_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x14230780)
#define CADJBPHNMLH_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14230500)
#define CADJBPHNMLH__CCTOR_OFFSET UNITYSDK_OFFSET(0x14230480)
#define CADJBPHNMLH__CTOR_OFFSET UNITYSDK_OFFSET(0x14230560)

inline static constexpr unsigned int CADJBPHNMLH_TypeDefinitionIndex = 47541;

class CADJBPHNMLH : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x209; // 0x0
	::JOBPKPGDAAE* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CADJBPHNMLH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CADJBPHNMLH__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CADJBPHNMLH_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CADJBPHNMLH_ONCLEAN_OFFSET))(this);
	}

	static ::CADJBPHNMLH* GNKOMIEMKDG()
	{
		return ((::CADJBPHNMLH*(*)())((::PBYTE)hIl2Cpp + CADJBPHNMLH_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CADJBPHNMLH_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::JOBPKPGDAAE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JOBPKPGDAAE*))((::PBYTE)hIl2Cpp + CADJBPHNMLH_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::JOBPKPGDAAE* MAIJMEKJHHI()
	{
		return ((::JOBPKPGDAAE*(*)(::PVOID))((::PBYTE)hIl2Cpp + CADJBPHNMLH_MAIJMEKJHHI_OFFSET))(this);
	}
};
