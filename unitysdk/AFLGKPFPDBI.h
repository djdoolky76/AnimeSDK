#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class ELEJHJONCNK;

#define AFLGKPFPDBI_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x179B4780)
#define AFLGKPFPDBI_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x179B4610)
#define AFLGKPFPDBI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x179B4830)
#define AFLGKPFPDBI_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x179B4820)
#define AFLGKPFPDBI_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x179B4810)
#define AFLGKPFPDBI_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x179B46E0)
#define AFLGKPFPDBI__CCTOR_OFFSET UNITYSDK_OFFSET(0x179B4660)
#define AFLGKPFPDBI__CTOR_OFFSET UNITYSDK_OFFSET(0x179B4760)

inline static constexpr unsigned int AFLGKPFPDBI_TypeDefinitionIndex = 50075;

class AFLGKPFPDBI : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x216; // 0x0
	::ELEJHJONCNK* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AFLGKPFPDBI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLGKPFPDBI__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLGKPFPDBI_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLGKPFPDBI_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLGKPFPDBI_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::ELEJHJONCNK* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ELEJHJONCNK*))((::PBYTE)hIl2Cpp + AFLGKPFPDBI_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::ELEJHJONCNK* MAIJMEKJHHI()
	{
		return ((::ELEJHJONCNK*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLGKPFPDBI_MAIJMEKJHHI_OFFSET))(this);
	}

	static ::AFLGKPFPDBI* GNKOMIEMKDG()
	{
		return ((::AFLGKPFPDBI*(*)())((::PBYTE)hIl2Cpp + AFLGKPFPDBI_GNKOMIEMKDG_OFFSET))();
	}
};
