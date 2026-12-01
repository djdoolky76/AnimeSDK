#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class LLBBKEFNDBE;

#define DKOHPGIHMHP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x12EEB160)
#define DKOHPGIHMHP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x12EEAEA0)
#define DKOHPGIHMHP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x12EEB090)
#define DKOHPGIHMHP_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x12EEB1F0)
#define DKOHPGIHMHP_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x12EEB200)
#define DKOHPGIHMHP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x12EEAF70)
#define DKOHPGIHMHP__CCTOR_OFFSET UNITYSDK_OFFSET(0x12EEAEF0)
#define DKOHPGIHMHP__CTOR_OFFSET UNITYSDK_OFFSET(0x12EEAFD0)

inline static constexpr unsigned int DKOHPGIHMHP_TypeDefinitionIndex = 61093;

class DKOHPGIHMHP : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x212; // 0x0
	::LLBBKEFNDBE* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKOHPGIHMHP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOHPGIHMHP__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOHPGIHMHP_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOHPGIHMHP_ONCLEAN_OFFSET))(this);
	}

	static ::DKOHPGIHMHP* GNKOMIEMKDG()
	{
		return ((::DKOHPGIHMHP*(*)())((::PBYTE)hIl2Cpp + DKOHPGIHMHP_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOHPGIHMHP_DIOHMLKHOHL_OFFSET))(this);
	}

	::LLBBKEFNDBE* MAIJMEKJHHI()
	{
		return ((::LLBBKEFNDBE*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOHPGIHMHP_MAIJMEKJHHI_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::LLBBKEFNDBE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LLBBKEFNDBE*))((::PBYTE)hIl2Cpp + DKOHPGIHMHP_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}
};
