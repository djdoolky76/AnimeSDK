#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class MDPPDELAHKN;

#define CGANDOILAMP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x139431F0)
#define CGANDOILAMP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x13943060)
#define CGANDOILAMP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x13943280)
#define CGANDOILAMP_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x139431E0)
#define CGANDOILAMP_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x139431D0)
#define CGANDOILAMP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x13943130)
#define CGANDOILAMP__CCTOR_OFFSET UNITYSDK_OFFSET(0x139430B0)
#define CGANDOILAMP__CTOR_OFFSET UNITYSDK_OFFSET(0x139431B0)

inline static constexpr unsigned int CGANDOILAMP_TypeDefinitionIndex = 55744;

class CGANDOILAMP : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x20F; // 0x0
	::MDPPDELAHKN* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CGANDOILAMP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGANDOILAMP__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGANDOILAMP_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGANDOILAMP_ONCLEAN_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::MDPPDELAHKN* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MDPPDELAHKN*))((::PBYTE)hIl2Cpp + CGANDOILAMP_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::MDPPDELAHKN* MAIJMEKJHHI()
	{
		return ((::MDPPDELAHKN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGANDOILAMP_MAIJMEKJHHI_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGANDOILAMP_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::CGANDOILAMP* GNKOMIEMKDG()
	{
		return ((::CGANDOILAMP*(*)())((::PBYTE)hIl2Cpp + CGANDOILAMP_GNKOMIEMKDG_OFFSET))();
	}
};
