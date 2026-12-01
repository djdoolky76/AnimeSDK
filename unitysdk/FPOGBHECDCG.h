#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class LPIMBJDOICD;

#define FPOGBHECDCG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x13B73540)
#define FPOGBHECDCG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x13B73370)
#define FPOGBHECDCG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x13B735D0)
#define FPOGBHECDCG_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x13B736B0)
#define FPOGBHECDCG_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x13B736A0)
#define FPOGBHECDCG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x13B73440)
#define FPOGBHECDCG__CCTOR_OFFSET UNITYSDK_OFFSET(0x13B733C0)
#define FPOGBHECDCG__CTOR_OFFSET UNITYSDK_OFFSET(0x13B73480)

inline static constexpr unsigned int FPOGBHECDCG_TypeDefinitionIndex = 43401;

class FPOGBHECDCG : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x208; // 0x0
	::LPIMBJDOICD* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FPOGBHECDCG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOGBHECDCG__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOGBHECDCG_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOGBHECDCG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOGBHECDCG_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::FPOGBHECDCG* GNKOMIEMKDG()
	{
		return ((::FPOGBHECDCG*(*)())((::PBYTE)hIl2Cpp + FPOGBHECDCG_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void OBHIAOIHDIF(::LPIMBJDOICD* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LPIMBJDOICD*))((::PBYTE)hIl2Cpp + FPOGBHECDCG_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::LPIMBJDOICD* MAIJMEKJHHI()
	{
		return ((::LPIMBJDOICD*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOGBHECDCG_MAIJMEKJHHI_OFFSET))(this);
	}
};
