#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDOPHINGCPA_GNPMKCIBFLH.h"
#include "unitysdk/System/Object.h"

class DDIJBECBEMM;
namespace MoleMole::Config { class EffectTimeSegmentConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDOPHINGCPA_BJOMBGKKOJO_OFFSET UNITYSDK_OFFSET(0x131EC8E0)
#define MDOPHINGCPA_BLKCKKOPGIF_OFFSET UNITYSDK_OFFSET(0x131ED020)
#define MDOPHINGCPA_DFLFEINOFNP_OFFSET UNITYSDK_OFFSET(0x131ED070)
#define MDOPHINGCPA_FMBADGIPMKB_OFFSET UNITYSDK_OFFSET(0x131ECBD0)
#define MDOPHINGCPA_HMHNMAOMMCH_OFFSET UNITYSDK_OFFSET(0x131ECE40)
#define MDOPHINGCPA_NOPDFMPGEAB_OFFSET UNITYSDK_OFFSET(0x131ECD60)
#define MDOPHINGCPA_PMAIDJDLGCA_OFFSET UNITYSDK_OFFSET(0x131ECC60)
#define MDOPHINGCPA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x131EC8D0)
#define MDOPHINGCPA__CTOR_OFFSET UNITYSDK_OFFSET(0x131EC8C0)

inline static constexpr unsigned int MDOPHINGCPA_TypeDefinitionIndex = 59449;

class MDOPHINGCPA : public ::System::Object
{
public:
	::DDIJBECBEMM* EONDDBEHCLE; // 0x10
	::System::Int32 JAOJEDCCMND; // 0x18
	::System::Single BBNCNECOJPL; // 0x1C
	::MDOPHINGCPA_GNPMKCIBFLH BAOFJNDGGCL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOPHINGCPA__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::DDIJBECBEMM* AJICOLNMHCO)
	{
		return ((::System::Void(*)(::PVOID, ::DDIJBECBEMM*))((::PBYTE)hIl2Cpp + MDOPHINGCPA__CTOR_1_OFFSET))(this, AJICOLNMHCO);
	}

	::System::Void BJOMBGKKOJO(::MDOPHINGCPA_GNPMKCIBFLH BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::MDOPHINGCPA_GNPMKCIBFLH))((::PBYTE)hIl2Cpp + MDOPHINGCPA_BJOMBGKKOJO_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void PMAIDJDLGCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOPHINGCPA_PMAIDJDLGCA_OFFSET))(this);
	}

	::System::Boolean FMBADGIPMKB(::MDOPHINGCPA_GNPMKCIBFLH HKGGACDFKLP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MDOPHINGCPA_GNPMKCIBFLH))((::PBYTE)hIl2Cpp + MDOPHINGCPA_FMBADGIPMKB_OFFSET))(this, HKGGACDFKLP);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::EffectTimeSegmentConfig*>* NOPDFMPGEAB()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::EffectTimeSegmentConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOPHINGCPA_NOPDFMPGEAB_OFFSET))(this);
	}

	::System::Void HMHNMAOMMCH(::MoleMole::Config::EffectTimeSegmentConfig* KKHENFEMFLE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EffectTimeSegmentConfig*))((::PBYTE)hIl2Cpp + MDOPHINGCPA_HMHNMAOMMCH_OFFSET))(this, KKHENFEMFLE);
	}

	::System::Void BLKCKKOPGIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOPHINGCPA_BLKCKKOPGIF_OFFSET))(this);
	}

	::System::Void DFLFEINOFNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOPHINGCPA_DFLFEINOFNP_OFFSET))(this);
	}
};
