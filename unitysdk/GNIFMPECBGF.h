#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class JNELOEODODD;

#define GNIFMPECBGF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14602C00)
#define GNIFMPECBGF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14602920)
#define GNIFMPECBGF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14602B30)
#define GNIFMPECBGF_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x14602B20)
#define GNIFMPECBGF_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x14602B10)
#define GNIFMPECBGF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x146029F0)
#define GNIFMPECBGF__CCTOR_OFFSET UNITYSDK_OFFSET(0x14602970)
#define GNIFMPECBGF__CTOR_OFFSET UNITYSDK_OFFSET(0x14602A50)

inline static constexpr unsigned int GNIFMPECBGF_TypeDefinitionIndex = 54292;

class GNIFMPECBGF : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x20C; // 0x0
	::JNELOEODODD* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GNIFMPECBGF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIFMPECBGF__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIFMPECBGF_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIFMPECBGF_ONCLEAN_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::JNELOEODODD* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JNELOEODODD*))((::PBYTE)hIl2Cpp + GNIFMPECBGF_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::JNELOEODODD* MAIJMEKJHHI()
	{
		return ((::JNELOEODODD*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIFMPECBGF_MAIJMEKJHHI_OFFSET))(this);
	}

	static ::GNIFMPECBGF* GNKOMIEMKDG()
	{
		return ((::GNIFMPECBGF*(*)())((::PBYTE)hIl2Cpp + GNIFMPECBGF_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIFMPECBGF_DIOHMLKHOHL_OFFSET))(this);
	}
};
