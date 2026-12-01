#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class PBDDDILLNFG;

#define CHBFBJKOIDC_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17BD6B80)
#define CHBFBJKOIDC_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17BD6990)
#define CHBFBJKOIDC_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17BD6C30)
#define CHBFBJKOIDC_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x17BD6C10)
#define CHBFBJKOIDC_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x17BD6C20)
#define CHBFBJKOIDC_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17BD6A60)
#define CHBFBJKOIDC__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BD69E0)
#define CHBFBJKOIDC__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD6AC0)

inline static constexpr unsigned int CHBFBJKOIDC_TypeDefinitionIndex = 87495;

class CHBFBJKOIDC : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x211; // 0x0
	::PBDDDILLNFG* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHBFBJKOIDC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBFBJKOIDC__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBFBJKOIDC_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBFBJKOIDC_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBFBJKOIDC_DIOHMLKHOHL_OFFSET))(this);
	}

	::PBDDDILLNFG* MAIJMEKJHHI()
	{
		return ((::PBDDDILLNFG*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBFBJKOIDC_MAIJMEKJHHI_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::PBDDDILLNFG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PBDDDILLNFG*))((::PBYTE)hIl2Cpp + CHBFBJKOIDC_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::CHBFBJKOIDC* GNKOMIEMKDG()
	{
		return ((::CHBFBJKOIDC*(*)())((::PBYTE)hIl2Cpp + CHBFBJKOIDC_GNKOMIEMKDG_OFFSET))();
	}
};
