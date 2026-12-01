#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class KBEALMLIMJO;

#define MDMBBCNNNIP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1268C120)
#define MDMBBCNNNIP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1268BE40)
#define MDMBBCNNNIP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1268C030)
#define MDMBBCNNNIP_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x1268C100)
#define MDMBBCNNNIP_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x1268C110)
#define MDMBBCNNNIP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1268BF10)
#define MDMBBCNNNIP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1268BE90)
#define MDMBBCNNNIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1268BF70)

inline static constexpr unsigned int MDMBBCNNNIP_TypeDefinitionIndex = 62897;

class MDMBBCNNNIP : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x207; // 0x0
	::KBEALMLIMJO* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDMBBCNNNIP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMBBCNNNIP__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMBBCNNNIP_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMBBCNNNIP_ONCLEAN_OFFSET))(this);
	}

	static ::MDMBBCNNNIP* GNKOMIEMKDG()
	{
		return ((::MDMBBCNNNIP*(*)())((::PBYTE)hIl2Cpp + MDMBBCNNNIP_GNKOMIEMKDG_OFFSET))();
	}

	::KBEALMLIMJO* MAIJMEKJHHI()
	{
		return ((::KBEALMLIMJO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMBBCNNNIP_MAIJMEKJHHI_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::KBEALMLIMJO* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KBEALMLIMJO*))((::PBYTE)hIl2Cpp + MDMBBCNNNIP_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMBBCNNNIP_DIOHMLKHOHL_OFFSET))(this);
	}
};
