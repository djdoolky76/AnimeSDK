#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDIPOLEBIOH.h"
#include "unitysdk/System/ValueType.h"

#define LJMIDDGLJIF_BCLIPFPCCDH_OFFSET UNITYSDK_OFFSET(0x924D00)
#define LJMIDDGLJIF_BDHHDJICDJK_OFFSET UNITYSDK_OFFSET(0x675050)
#define LJMIDDGLJIF_GPOIAIJMMPM_OFFSET UNITYSDK_OFFSET(0x924AB0)
#define LJMIDDGLJIF_IBOPLBIFNIH_OFFSET UNITYSDK_OFFSET(0x924D60)
#define LJMIDDGLJIF_JGJGCMODGDF_OFFSET UNITYSDK_OFFSET(0x924AA0)
#define LJMIDDGLJIF_LCAFDECBIOM_OFFSET UNITYSDK_OFFSET(0x924AC0)
#define LJMIDDGLJIF_LHGBDIOOEFL_OFFSET UNITYSDK_OFFSET(0x924C40)
#define LJMIDDGLJIF_LIEOJAAMPCN_OFFSET UNITYSDK_OFFSET(0x924B30)
#define LJMIDDGLJIF_NACKEFJCHLB_OFFSET UNITYSDK_OFFSET(0x405B90)
#define LJMIDDGLJIF_NMNGDIFMMMN_OFFSET UNITYSDK_OFFSET(0x675070)
#define LJMIDDGLJIF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x924BF0)
#define LJMIDDGLJIF_OIGGNEJCNEB_OFFSET UNITYSDK_OFFSET(0x924B90)
#define LJMIDDGLJIF_PDJFGLGMKOI_OFFSET UNITYSDK_OFFSET(0x924C90)

inline static constexpr unsigned int LJMIDDGLJIF_TypeDefinitionIndex = 97491;

struct alignas(4) LJMIDDGLJIF
{
	::System::UInt32 GLGODLPPIIN; // 0x10
	::System::Single IOPBPPNLFOM; // 0x14
	::CDIPOLEBIOH EECHMKOOJGJ; // 0x18

	::System::Boolean JGJGCMODGDF(::System::UInt32 EIFJKMGDAIJ, ::System::UInt32 JKDAIJIDMOF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + LJMIDDGLJIF_JGJGCMODGDF_OFFSET))(this, EIFJKMGDAIJ, JKDAIJIDMOF);
	}

	::System::Boolean GPOIAIJMMPM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMIDDGLJIF_GPOIAIJMMPM_OFFSET))(this);
	}

	::System::Void LCAFDECBIOM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LJMIDDGLJIF_LCAFDECBIOM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean BDHHDJICDJK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMIDDGLJIF_BDHHDJICDJK_OFFSET))(this);
	}

	::System::Boolean LIEOJAAMPCN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMIDDGLJIF_LIEOJAAMPCN_OFFSET))(this);
	}

	::System::UInt32 OIGGNEJCNEB(::System::UInt32 EIFJKMGDAIJ)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LJMIDDGLJIF_OIGGNEJCNEB_OFFSET))(this, EIFJKMGDAIJ);
	}

	::System::Boolean NMNGDIFMMMN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMIDDGLJIF_NMNGDIFMMMN_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMIDDGLJIF_OCBKAGJIFII_OFFSET))(this);
	}

	::CDIPOLEBIOH NACKEFJCHLB()
	{
		return ((::CDIPOLEBIOH(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMIDDGLJIF_NACKEFJCHLB_OFFSET))(this);
	}

	::System::Boolean LHGBDIOOEFL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMIDDGLJIF_LHGBDIOOEFL_OFFSET))(this);
	}

	::System::Boolean PDJFGLGMKOI(::System::Single AOIFEEINEIE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LJMIDDGLJIF_PDJFGLGMKOI_OFFSET))(this, AOIFEEINEIE);
	}

	::System::Boolean BCLIPFPCCDH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJMIDDGLJIF_BCLIPFPCCDH_OFFSET))(this);
	}

	::System::Boolean IBOPLBIFNIH(::System::UInt32 MIFOGAKDFFJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LJMIDDGLJIF_IBOPLBIFNIH_OFFSET))(this, MIFOGAKDFFJ);
	}
};
