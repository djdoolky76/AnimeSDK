#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class KMJMBONFNFE;

#define IMBLJKBGDOC_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x146FB090)
#define IMBLJKBGDOC_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x146FADD0)
#define IMBLJKBGDOC_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x146FAFC0)
#define IMBLJKBGDOC_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x146FB120)
#define IMBLJKBGDOC_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x146FB130)
#define IMBLJKBGDOC_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x146FAEA0)
#define IMBLJKBGDOC__CCTOR_OFFSET UNITYSDK_OFFSET(0x146FAE20)
#define IMBLJKBGDOC__CTOR_OFFSET UNITYSDK_OFFSET(0x146FAF00)

inline static constexpr unsigned int IMBLJKBGDOC_TypeDefinitionIndex = 81798;

class IMBLJKBGDOC : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x214; // 0x0
	::KMJMBONFNFE* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMBLJKBGDOC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBLJKBGDOC__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBLJKBGDOC_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBLJKBGDOC_ONCLEAN_OFFSET))(this);
	}

	static ::IMBLJKBGDOC* GNKOMIEMKDG()
	{
		return ((::IMBLJKBGDOC*(*)())((::PBYTE)hIl2Cpp + IMBLJKBGDOC_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBLJKBGDOC_DIOHMLKHOHL_OFFSET))(this);
	}

	::KMJMBONFNFE* MAIJMEKJHHI()
	{
		return ((::KMJMBONFNFE*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBLJKBGDOC_MAIJMEKJHHI_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::KMJMBONFNFE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KMJMBONFNFE*))((::PBYTE)hIl2Cpp + IMBLJKBGDOC_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}
};
