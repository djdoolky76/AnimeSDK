#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class NOONMOBHIDO;

#define MNFFMNLBDIM_ADOCJIIDBMM_OFFSET UNITYSDK_OFFSET(0x14E036C0)
#define MNFFMNLBDIM_CGEOAMPGFOF_OFFSET UNITYSDK_OFFSET(0x14E036E0)
#define MNFFMNLBDIM_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14E03780)
#define MNFFMNLBDIM_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14E035A0)
#define MNFFMNLBDIM_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14E03700)
#define MNFFMNLBDIM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14E03810)
#define MNFFMNLBDIM_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14E03670)
#define MNFFMNLBDIM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E035F0)
#define MNFFMNLBDIM__CTOR_OFFSET UNITYSDK_OFFSET(0x14E036B0)

inline static constexpr unsigned int MNFFMNLBDIM_TypeDefinitionIndex = 86328;

class MNFFMNLBDIM : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x223; // 0x0
	::NOONMOBHIDO* NGHJEEEOBAP; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNFFMNLBDIM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNFFMNLBDIM__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNFFMNLBDIM_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNFFMNLBDIM_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 ADOCJIIDBMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNFFMNLBDIM_ADOCJIIDBMM_OFFSET))(this);
	}

	::System::Int32 CGEOAMPGFOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNFFMNLBDIM_CGEOAMPGFOF_OFFSET))(this);
	}

	static ::MNFFMNLBDIM* GNKOMIEMKDG()
	{
		return ((::MNFFMNLBDIM*(*)())((::PBYTE)hIl2Cpp + MNFFMNLBDIM_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNFFMNLBDIM_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNFFMNLBDIM_KBMCCJFGBFI_OFFSET))(this);
	}
};
