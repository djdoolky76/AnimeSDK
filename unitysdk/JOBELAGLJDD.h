#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class CFNCDPJBFBC;

#define JOBELAGLJDD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17F063B0)
#define JOBELAGLJDD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17F061D0)
#define JOBELAGLJDD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17F06450)
#define JOBELAGLJDD_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x17F063A0)
#define JOBELAGLJDD_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x17F06440)
#define JOBELAGLJDD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17F062A0)
#define JOBELAGLJDD__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F06220)
#define JOBELAGLJDD__CTOR_OFFSET UNITYSDK_OFFSET(0x17F062E0)

inline static constexpr unsigned int JOBELAGLJDD_TypeDefinitionIndex = 80969;

class JOBELAGLJDD : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x202; // 0x0
	::CFNCDPJBFBC* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOBELAGLJDD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBELAGLJDD__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBELAGLJDD_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBELAGLJDD_ONCLEAN_OFFSET))(this);
	}

	::CFNCDPJBFBC* MAIJMEKJHHI()
	{
		return ((::CFNCDPJBFBC*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBELAGLJDD_MAIJMEKJHHI_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBELAGLJDD_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::CFNCDPJBFBC* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CFNCDPJBFBC*))((::PBYTE)hIl2Cpp + JOBELAGLJDD_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::JOBELAGLJDD* GNKOMIEMKDG()
	{
		return ((::JOBELAGLJDD*(*)())((::PBYTE)hIl2Cpp + JOBELAGLJDD_GNKOMIEMKDG_OFFSET))();
	}
};
