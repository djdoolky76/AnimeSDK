#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class KJMBDHPAJPN;
class MOLDCDOLDHC;
class PEABNNEADGK;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PPCLACGAILF_BGNEKBMJMAJ_OFFSET UNITYSDK_OFFSET(0x1CA9B160)
#define PPCLACGAILF_BIPFDKKBNEO_OFFSET UNITYSDK_OFFSET(0x1CA9ADF0)
#define PPCLACGAILF_GHEIMJFELBF_OFFSET UNITYSDK_OFFSET(0x1CA9B4F0)
#define PPCLACGAILF_LCGJFNDMCHB_OFFSET UNITYSDK_OFFSET(0x1CA9B110)
#define PPCLACGAILF_LLACBGMJICC_OFFSET UNITYSDK_OFFSET(0x1CA9B030)
#define PPCLACGAILF_NAEBGKONOAF_1_OFFSET UNITYSDK_OFFSET(0x1CA9BCB0)
#define PPCLACGAILF_NAEBGKONOAF_OFFSET UNITYSDK_OFFSET(0x1CA9B240)
#define PPCLACGAILF_OEMMCBOAPHA_OFFSET UNITYSDK_OFFSET(0x1CA9B3D0)
#define PPCLACGAILF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA9AD70)

inline static constexpr unsigned int PPCLACGAILF_TypeDefinitionIndex = 42253;

class PPCLACGAILF : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::List_1<::KJMBDHPAJPN*>* ENIAIDMLEGO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCLACGAILF__CTOR_OFFSET))(this);
	}

	::System::Void BIPFDKKBNEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCLACGAILF_BIPFDKKBNEO_OFFSET))(this);
	}

	::System::Single LLACBGMJICC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCLACGAILF_LLACBGMJICC_OFFSET))(this);
	}

	::System::Void NAEBGKONOAF(::System::UInt32 PCPLKGCCHKJ, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + PPCLACGAILF_NAEBGKONOAF_OFFSET))(this, PCPLKGCCHKJ, FBOBPCBMJCP);
	}

	::System::Void OEMMCBOAPHA(::PEABNNEADGK* KPABMAGOHMB)
	{
		return ((::System::Void(*)(::PVOID, ::PEABNNEADGK*))((::PBYTE)hIl2Cpp + PPCLACGAILF_OEMMCBOAPHA_OFFSET))(this, KPABMAGOHMB);
	}

	::System::Void GHEIMJFELBF(::MOLDCDOLDHC* KPABMAGOHMB)
	{
		return ((::System::Void(*)(::PVOID, ::MOLDCDOLDHC*))((::PBYTE)hIl2Cpp + PPCLACGAILF_GHEIMJFELBF_OFFSET))(this, KPABMAGOHMB);
	}

	::System::Int32 LCGJFNDMCHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCLACGAILF_LCGJFNDMCHB_OFFSET))(this);
	}

	::System::Void NAEBGKONOAF_1(::System::Collections::Generic::List_1<::KJMBDHPAJPN*>* BINDIFAOBEL, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::KJMBDHPAJPN*>*, ::System::Action*))((::PBYTE)hIl2Cpp + PPCLACGAILF_NAEBGKONOAF_1_OFFSET))(this, BINDIFAOBEL, FBOBPCBMJCP);
	}

	::System::Int32 BGNEKBMJMAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCLACGAILF_BGNEKBMJMAJ_OFFSET))(this);
	}
};
