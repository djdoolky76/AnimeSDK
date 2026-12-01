#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class FAJOJFKANFD;

#define NPLBFKPJJIO_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x158DDBB0)
#define NPLBFKPJJIO_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x158DD8F0)
#define NPLBFKPJJIO_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x158DDAD0)
#define NPLBFKPJJIO_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x158DDAC0)
#define NPLBFKPJJIO_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x158DDBA0)
#define NPLBFKPJJIO_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x158DD9C0)
#define NPLBFKPJJIO__CCTOR_OFFSET UNITYSDK_OFFSET(0x158DD940)
#define NPLBFKPJJIO__CTOR_OFFSET UNITYSDK_OFFSET(0x158DDA00)

inline static constexpr unsigned int NPLBFKPJJIO_TypeDefinitionIndex = 55603;

class NPLBFKPJJIO : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x20B; // 0x0
	::FAJOJFKANFD* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPLBFKPJJIO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLBFKPJJIO__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLBFKPJJIO_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLBFKPJJIO_ONCLEAN_OFFSET))(this);
	}

	::FAJOJFKANFD* MAIJMEKJHHI()
	{
		return ((::FAJOJFKANFD*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLBFKPJJIO_MAIJMEKJHHI_OFFSET))(this);
	}

	static ::NPLBFKPJJIO* GNKOMIEMKDG()
	{
		return ((::NPLBFKPJJIO*(*)())((::PBYTE)hIl2Cpp + NPLBFKPJJIO_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void OBHIAOIHDIF(::FAJOJFKANFD* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FAJOJFKANFD*))((::PBYTE)hIl2Cpp + NPLBFKPJJIO_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLBFKPJJIO_DIOHMLKHOHL_OFFSET))(this);
	}
};
