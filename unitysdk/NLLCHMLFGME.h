#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class NOHPPLIOPHI;

#define NLLCHMLFGME_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0xE54A5A0)
#define NLLCHMLFGME_GETCLASSID_OFFSET UNITYSDK_OFFSET(0xE54A2C0)
#define NLLCHMLFGME_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0xE54A4D0)
#define NLLCHMLFGME_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0xE54A4B0)
#define NLLCHMLFGME_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0xE54A4C0)
#define NLLCHMLFGME_ONCLEAN_OFFSET UNITYSDK_OFFSET(0xE54A390)
#define NLLCHMLFGME__CCTOR_OFFSET UNITYSDK_OFFSET(0xE54A310)
#define NLLCHMLFGME__CTOR_OFFSET UNITYSDK_OFFSET(0xE54A3F0)

inline static constexpr unsigned int NLLCHMLFGME_TypeDefinitionIndex = 93927;

class NLLCHMLFGME : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x203; // 0x0
	::NOHPPLIOPHI* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLLCHMLFGME__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLLCHMLFGME__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLLCHMLFGME_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLLCHMLFGME_ONCLEAN_OFFSET))(this);
	}

	::NOHPPLIOPHI* MAIJMEKJHHI()
	{
		return ((::NOHPPLIOPHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLLCHMLFGME_MAIJMEKJHHI_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::NOHPPLIOPHI* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NOHPPLIOPHI*))((::PBYTE)hIl2Cpp + NLLCHMLFGME_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::NLLCHMLFGME* GNKOMIEMKDG()
	{
		return ((::NLLCHMLFGME*(*)())((::PBYTE)hIl2Cpp + NLLCHMLFGME_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLLCHMLFGME_DIOHMLKHOHL_OFFSET))(this);
	}
};
