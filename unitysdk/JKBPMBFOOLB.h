#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class PHMKGKCEMNB;

#define JKBPMBFOOLB_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x16291610)
#define JKBPMBFOOLB_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x162914C0)
#define JKBPMBFOOLB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x162916B0)
#define JKBPMBFOOLB_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x162916A0)
#define JKBPMBFOOLB_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x16291600)
#define JKBPMBFOOLB_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x16291590)
#define JKBPMBFOOLB__CCTOR_OFFSET UNITYSDK_OFFSET(0x16291510)
#define JKBPMBFOOLB__CTOR_OFFSET UNITYSDK_OFFSET(0x162915E0)

inline static constexpr unsigned int JKBPMBFOOLB_TypeDefinitionIndex = 66543;

class JKBPMBFOOLB : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x20D; // 0x0
	::PHMKGKCEMNB* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JKBPMBFOOLB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBPMBFOOLB__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBPMBFOOLB_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBPMBFOOLB_ONCLEAN_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::PHMKGKCEMNB* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PHMKGKCEMNB*))((::PBYTE)hIl2Cpp + JKBPMBFOOLB_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBPMBFOOLB_DIOHMLKHOHL_OFFSET))(this);
	}

	::PHMKGKCEMNB* MAIJMEKJHHI()
	{
		return ((::PHMKGKCEMNB*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBPMBFOOLB_MAIJMEKJHHI_OFFSET))(this);
	}

	static ::JKBPMBFOOLB* GNKOMIEMKDG()
	{
		return ((::JKBPMBFOOLB*(*)())((::PBYTE)hIl2Cpp + JKBPMBFOOLB_GNKOMIEMKDG_OFFSET))();
	}
};
