#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class FFPIEJDFFOK;

#define DDJHGCJNFMB_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x191FA3B0)
#define DDJHGCJNFMB_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x191FA0D0)
#define DDJHGCJNFMB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x191FA2E0)
#define DDJHGCJNFMB_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x191FA2C0)
#define DDJHGCJNFMB_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x191FA2D0)
#define DDJHGCJNFMB_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x191FA1A0)
#define DDJHGCJNFMB__CCTOR_OFFSET UNITYSDK_OFFSET(0x191FA120)
#define DDJHGCJNFMB__CTOR_OFFSET UNITYSDK_OFFSET(0x191FA200)

inline static constexpr unsigned int DDJHGCJNFMB_TypeDefinitionIndex = 77420;

class DDJHGCJNFMB : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x218; // 0x0
	::FFPIEJDFFOK* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DDJHGCJNFMB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJHGCJNFMB__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJHGCJNFMB_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJHGCJNFMB_ONCLEAN_OFFSET))(this);
	}

	::FFPIEJDFFOK* MAIJMEKJHHI()
	{
		return ((::FFPIEJDFFOK*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJHGCJNFMB_MAIJMEKJHHI_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::FFPIEJDFFOK* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FFPIEJDFFOK*))((::PBYTE)hIl2Cpp + DDJHGCJNFMB_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::DDJHGCJNFMB* GNKOMIEMKDG()
	{
		return ((::DDJHGCJNFMB*(*)())((::PBYTE)hIl2Cpp + DDJHGCJNFMB_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJHGCJNFMB_DIOHMLKHOHL_OFFSET))(this);
	}
};
