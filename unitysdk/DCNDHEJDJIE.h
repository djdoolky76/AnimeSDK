#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class IPBAOEKKHGD;

#define DCNDHEJDJIE_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x191F2440)
#define DCNDHEJDJIE_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x191F2170)
#define DCNDHEJDJIE_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x191F2370)
#define DCNDHEJDJIE_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x191F24D0)
#define DCNDHEJDJIE_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x191F2360)
#define DCNDHEJDJIE_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x191F2240)
#define DCNDHEJDJIE__CCTOR_OFFSET UNITYSDK_OFFSET(0x191F21C0)
#define DCNDHEJDJIE__CTOR_OFFSET UNITYSDK_OFFSET(0x191F22A0)

inline static constexpr unsigned int DCNDHEJDJIE_TypeDefinitionIndex = 41885;

class DCNDHEJDJIE : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x20A; // 0x0
	::IPBAOEKKHGD* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCNDHEJDJIE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNDHEJDJIE__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNDHEJDJIE_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNDHEJDJIE_ONCLEAN_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::IPBAOEKKHGD* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPBAOEKKHGD*))((::PBYTE)hIl2Cpp + DCNDHEJDJIE_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::DCNDHEJDJIE* GNKOMIEMKDG()
	{
		return ((::DCNDHEJDJIE*(*)())((::PBYTE)hIl2Cpp + DCNDHEJDJIE_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNDHEJDJIE_DIOHMLKHOHL_OFFSET))(this);
	}

	::IPBAOEKKHGD* MAIJMEKJHHI()
	{
		return ((::IPBAOEKKHGD*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNDHEJDJIE_MAIJMEKJHHI_OFFSET))(this);
	}
};
