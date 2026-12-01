#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/IPNLBOGANHI_OEFLOHNCLMM.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define IPNLBOGANHI_BNJPFALKLFI_OFFSET UNITYSDK_OFFSET(0x1CB515F0)
#define IPNLBOGANHI_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1CB516B0)
#define IPNLBOGANHI_EOGOJEMANBF_OFFSET UNITYSDK_OFFSET(0x1CB51190)
#define IPNLBOGANHI_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1CB51060)
#define IPNLBOGANHI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1CB517C0)
#define IPNLBOGANHI_IKNINALLNAA_OFFSET UNITYSDK_OFFSET(0x1CB512C0)
#define IPNLBOGANHI_INJMPDJMMBH_OFFSET UNITYSDK_OFFSET(0x1CB51380)
#define IPNLBOGANHI_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1CB51740)
#define IPNLBOGANHI_NEBIHHNCGHG_OFFSET UNITYSDK_OFFSET(0x1CB51660)
#define IPNLBOGANHI_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1CB50F80)
#define IPNLBOGANHI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB510B0)
#define IPNLBOGANHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB51140)

inline static constexpr unsigned int IPNLBOGANHI_TypeDefinitionIndex = 41791;

class IPNLBOGANHI : public ::ABOAIIFNBEF
{
public:
	static ::System::Single* StaticGet_AECDKMADEMJ()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(IPNLBOGANHI_TypeDefinitionIndex)->GetStaticField(0x12580);
	}
	// static const ::System::Single DGDEELLPOED; // 0x0
	// static const ::System::Single MAFCPAJGJDG; // 0x0
	// static const ::System::Int32 OIENKBHOABL = 0xA; // 0x0
	// static const ::System::Single JAGHLIGFMAI; // 0x0
	// static const ::System::Single BFILMHKMGJC; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0xAE; // 0x0
	::System::Boolean GJAJLMAANBG; // 0x48
	::System::Boolean EEBDMIBBOMO; // 0x49
	::System::Byte _padding0[0x2];
	::System::Single NMOAHLBLLJM; // 0x4C
	::System::Single DNHCCJCKOOH; // 0x50
	::System::Single MFBCDKCLOJG; // 0x54
	::IPNLBOGANHI_OEFLOHNCLMM NNPKHEFEPPI; // 0x58
	::UnityEngine::Vector3 LCDMDBPLHLN; // 0x5C
	::System::Single OGDDODEJGOO; // 0x68
	::UnityEngine::Vector3 BOGIDPAGNFK; // 0x6C
	::UnityEngine::Vector3 BIOLPLDMBBK; // 0x78
	::System::Single CBGPEKDGMAJ; // 0x84
	::System::Single GPGNGADGDNM; // 0x88
	::System::Int32 OECNGMCMBEE; // 0x8C
	::UnityEngine::Vector3 OHAJHIPBAPA; // 0x90

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPNLBOGANHI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNLBOGANHI__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNLBOGANHI_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNLBOGANHI_GETCLASSID_OFFSET))(this);
	}

	::System::Void EOGOJEMANBF(::IPNLBOGANHI_OEFLOHNCLMM BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::IPNLBOGANHI_OEFLOHNCLMM))((::PBYTE)hIl2Cpp + IPNLBOGANHI_EOGOJEMANBF_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Boolean IKNINALLNAA(::System::Single AJGEIPNHMJD, ::UnityEngine::Vector3 MCCBIAMKMGL, ::UnityEngine::Vector3& LBIIBDNMFEG, ::UnityEngine::Vector3& JDCIMGLKAKM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + IPNLBOGANHI_IKNINALLNAA_OFFSET))(this, AJGEIPNHMJD, MCCBIAMKMGL, LBIIBDNMFEG, JDCIMGLKAKM);
	}

	::System::Void BNJPFALKLFI(::UnityEngine::Vector3 CIINGDCILDD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IPNLBOGANHI_BNJPFALKLFI_OFFSET))(this, CIINGDCILDD);
	}

	::System::Boolean NEBIHHNCGHG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNLBOGANHI_NEBIHHNCGHG_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNLBOGANHI_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean INJMPDJMMBH(::System::Single AJGEIPNHMJD, ::UnityEngine::Vector3 MCCBIAMKMGL, ::UnityEngine::Vector3& LBIIBDNMFEG, ::UnityEngine::Vector3& JDCIMGLKAKM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + IPNLBOGANHI_INJMPDJMMBH_OFFSET))(this, AJGEIPNHMJD, MCCBIAMKMGL, LBIIBDNMFEG, JDCIMGLKAKM);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IPNLBOGANHI_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO);
	}

	static ::IPNLBOGANHI* GNKOMIEMKDG()
	{
		return ((::IPNLBOGANHI*(*)())((::PBYTE)hIl2Cpp + IPNLBOGANHI_GNKOMIEMKDG_OFFSET))();
	}
};
