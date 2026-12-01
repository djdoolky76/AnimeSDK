#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KLOFFGGCKBH.h"

class KPDFCENFPGP_LJMBDFHHOKN;
class KPDFCENFPGP_OGLPPNBGOOH;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KPDFCENFPGP_CEEDPEFLFNB_OFFSET UNITYSDK_OFFSET(0x167F98A0)
#define KPDFCENFPGP_IPPAPHFEGGE_OFFSET UNITYSDK_OFFSET(0x167F9500)
#define KPDFCENFPGP_KHDBIKKBPPH_OFFSET UNITYSDK_OFFSET(0x167F9720)
#define KPDFCENFPGP_LAILNOBHFEC_OFFSET UNITYSDK_OFFSET(0x167F96C0)
#define KPDFCENFPGP_LDPPDBCHAJN_OFFSET UNITYSDK_OFFSET(0x167F9670)
#define KPDFCENFPGP_LFACIGGLPNF_OFFSET UNITYSDK_OFFSET(0x167F9850)
#define KPDFCENFPGP_NAFLCPPFICE_OFFSET UNITYSDK_OFFSET(0x167F9480)
#define KPDFCENFPGP__CTOR_OFFSET UNITYSDK_OFFSET(0x167F93F0)

inline static constexpr unsigned int KPDFCENFPGP_TypeDefinitionIndex = 52281;

class KPDFCENFPGP : public ::System::Object
{
public:
	::KPDFCENFPGP_LJMBDFHHOKN* HEOAAJIFMAM; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Action*>* PAJEPPEONDA; // 0x18
	::KPDFCENFPGP_OGLPPNBGOOH* IDLBIKGKBPB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDFCENFPGP__CTOR_OFFSET))(this);
	}

	::System::Void NAFLCPPFICE(::KLOFFGGCKBH DFEPLAOKKKJ)
	{
		return ((::System::Void(*)(::PVOID, ::KLOFFGGCKBH))((::PBYTE)hIl2Cpp + KPDFCENFPGP_NAFLCPPFICE_OFFSET))(this, DFEPLAOKKKJ);
	}

	::System::Void IPPAPHFEGGE(::System::Int32 IAPGJIJIJKA, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + KPDFCENFPGP_IPPAPHFEGGE_OFFSET))(this, IAPGJIJIJKA, FBOBPCBMJCP);
	}

	::System::Void LDPPDBCHAJN(::KPDFCENFPGP_OGLPPNBGOOH* LACHKCHDAGA)
	{
		return ((::System::Void(*)(::PVOID, ::KPDFCENFPGP_OGLPPNBGOOH*))((::PBYTE)hIl2Cpp + KPDFCENFPGP_LDPPDBCHAJN_OFFSET))(this, LACHKCHDAGA);
	}

	::System::Boolean LAILNOBHFEC(::System::Int32 IAPGJIJIJKA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPDFCENFPGP_LAILNOBHFEC_OFFSET))(this, IAPGJIJIJKA);
	}

	::System::Void KHDBIKKBPPH(::System::Int32 IAPGJIJIJKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPDFCENFPGP_KHDBIKKBPPH_OFFSET))(this, IAPGJIJIJKA);
	}

	::System::Void LFACIGGLPNF(::KPDFCENFPGP_LJMBDFHHOKN* OKCOGDMDINC)
	{
		return ((::System::Void(*)(::PVOID, ::KPDFCENFPGP_LJMBDFHHOKN*))((::PBYTE)hIl2Cpp + KPDFCENFPGP_LFACIGGLPNF_OFFSET))(this, OKCOGDMDINC);
	}

	::System::Boolean CEEDPEFLFNB(::System::Int32 IAPGJIJIJKA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPDFCENFPGP_CEEDPEFLFNB_OFFSET))(this, IAPGJIJIJKA);
	}
};
