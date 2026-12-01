#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class CJJJAPNBNNI;

#define MAGMNPFHBCF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15F3EA80)
#define MAGMNPFHBCF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15F3E860)
#define MAGMNPFHBCF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15F3EA00)
#define MAGMNPFHBCF_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x15F3E9F0)
#define MAGMNPFHBCF_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x15F3EB10)
#define MAGMNPFHBCF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15F3E930)
#define MAGMNPFHBCF__CCTOR_OFFSET UNITYSDK_OFFSET(0x15F3E8B0)
#define MAGMNPFHBCF__CTOR_OFFSET UNITYSDK_OFFSET(0x15F3E9D0)

inline static constexpr unsigned int MAGMNPFHBCF_TypeDefinitionIndex = 62944;

class MAGMNPFHBCF : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x215; // 0x0
	::CJJJAPNBNNI* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MAGMNPFHBCF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGMNPFHBCF__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGMNPFHBCF_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGMNPFHBCF_ONCLEAN_OFFSET))(this);
	}

	::CJJJAPNBNNI* MAIJMEKJHHI()
	{
		return ((::CJJJAPNBNNI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGMNPFHBCF_MAIJMEKJHHI_OFFSET))(this);
	}

	static ::MAGMNPFHBCF* GNKOMIEMKDG()
	{
		return ((::MAGMNPFHBCF*(*)())((::PBYTE)hIl2Cpp + MAGMNPFHBCF_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGMNPFHBCF_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::CJJJAPNBNNI* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CJJJAPNBNNI*))((::PBYTE)hIl2Cpp + MAGMNPFHBCF_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}
};
