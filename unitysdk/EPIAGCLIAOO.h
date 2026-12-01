#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriMana/Player_Status.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class CriManaMovieControllerForNap; }
namespace System { class String; }

#define EPIAGCLIAOO_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1713AB60)
#define EPIAGCLIAOO_BGEJBFFCLAO_OFFSET UNITYSDK_OFFSET(0x1713B380)
#define EPIAGCLIAOO_DMCEPNJFCDC_OFFSET UNITYSDK_OFFSET(0x1713B390)
#define EPIAGCLIAOO_EGFPHOAEJGC_OFFSET UNITYSDK_OFFSET(0x1713B340)
#define EPIAGCLIAOO_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x1713A590)
#define EPIAGCLIAOO_FMACGAIJBNG_OFFSET UNITYSDK_OFFSET(0x1713B330)
#define EPIAGCLIAOO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1713A580)
#define EPIAGCLIAOO_GFJIGKBHKIH_OFFSET UNITYSDK_OFFSET(0x1713A2B0)
#define EPIAGCLIAOO_IMGBBAHBPDI_OFFSET UNITYSDK_OFFSET(0x1713A5A0)
#define EPIAGCLIAOO_IOMAPFCGKHJ_OFFSET UNITYSDK_OFFSET(0x1713B2B0)
#define EPIAGCLIAOO_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x1713A5B0)
#define EPIAGCLIAOO_JOFMFKINDCE_OFFSET UNITYSDK_OFFSET(0x1713A800)
#define EPIAGCLIAOO_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1713B320)
#define EPIAGCLIAOO_LEACALPOBBJ_OFFSET UNITYSDK_OFFSET(0x1713ACE0)
#define EPIAGCLIAOO_LNKOFEBAFKA_OFFSET UNITYSDK_OFFSET(0x1713A7B0)
#define EPIAGCLIAOO_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1713AE30)
#define EPIAGCLIAOO_ODIKLMELFJN_OFFSET UNITYSDK_OFFSET(0x1713B3A0)
#define EPIAGCLIAOO_OELFCFMCFOE_OFFSET UNITYSDK_OFFSET(0x1713A2A0)
#define EPIAGCLIAOO_OFNCBAHLGGP_OFFSET UNITYSDK_OFFSET(0x1713A5C0)
#define EPIAGCLIAOO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1713A570)
#define EPIAGCLIAOO__CTOR_OFFSET UNITYSDK_OFFSET(0x1713A280)

inline static constexpr unsigned int EPIAGCLIAOO_TypeDefinitionIndex = 93344;

class EPIAGCLIAOO : public ::System::Object
{
public:
	static ::System::UInt32* StaticGet_CGKFACGNBOD()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(EPIAGCLIAOO_TypeDefinitionIndex)->GetStaticField(0x15720);
	}
	::MoleMole::CriManaMovieControllerForNap* _KIIOCNCMHAI_k__BackingField; // 0x10
	::System::String* _KANFADFGACO_k__BackingField; // 0x18
	::System::UInt32 _KBCHHBCAOAD_k__BackingField; // 0x20
	::System::Boolean _ICBILFODNOL_k__BackingField; // 0x24

	::System::Void _ctor(::System::String* NEMKIJAJPDC, ::System::Boolean JGLOKGEOINI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + EPIAGCLIAOO__CTOR_OFFSET))(this, NEMKIJAJPDC, JGLOKGEOINI);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EPIAGCLIAOO__CCTOR_OFFSET))();
	}

	::System::UInt32 GCBPCEEKCKB()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_GCBPCEEKCKB_OFFSET))(this);
	}

	static ::System::UInt32 OELFCFMCFOE()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + EPIAGCLIAOO_OELFCFMCFOE_OFFSET))();
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::CriManaMovieControllerForNap* IMGBBAHBPDI()
	{
		return ((::MoleMole::CriManaMovieControllerForNap*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_IMGBBAHBPDI_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Void OFNCBAHLGGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_OFNCBAHLGGP_OFFSET))(this);
	}

	::System::Void LNKOFEBAFKA(::CriWare::CriMana::Player_Status DNAJPNGGKGF)
	{
		return ((::System::Void(*)(::PVOID, ::CriWare::CriMana::Player_Status))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_LNKOFEBAFKA_OFFSET))(this, DNAJPNGGKGF);
	}

	::System::Void JOFMFKINDCE(::System::String* NEMKIJAJPDC, ::System::Boolean JGLOKGEOINI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_JOFMFKINDCE_OFFSET))(this, NEMKIJAJPDC, JGLOKGEOINI);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void GFJIGKBHKIH(::System::String* NEMKIJAJPDC, ::System::Boolean JGLOKGEOINI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_GFJIGKBHKIH_OFFSET))(this, NEMKIJAJPDC, JGLOKGEOINI);
	}

	::System::Void IOMAPFCGKHJ(::System::String* NEMKIJAJPDC, ::System::Boolean JGLOKGEOINI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_IOMAPFCGKHJ_OFFSET))(this, NEMKIJAJPDC, JGLOKGEOINI);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void FMACGAIJBNG(::MoleMole::CriManaMovieControllerForNap* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CriManaMovieControllerForNap*))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_FMACGAIJBNG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EGFPHOAEJGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_EGFPHOAEJGC_OFFSET))(this);
	}

	::System::Void BGEJBFFCLAO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_BGEJBFFCLAO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DMCEPNJFCDC(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_DMCEPNJFCDC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LEACALPOBBJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_LEACALPOBBJ_OFFSET))(this);
	}

	::System::Void ODIKLMELFJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_ODIKLMELFJN_OFFSET))(this);
	}
};
