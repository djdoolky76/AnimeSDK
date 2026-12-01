#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFBOEHIFIFH.h"
#include "unitysdk/KDIJEHMGEEO.h"
#include "unitysdk/NBNKEEEHBAB.h"
#include "unitysdk/PPGCDFAOONH.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ANLGEIJKEFK;
class GNEBLOGELNC;
class OIDPEOMLAOB;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define OIDPEOMLAOB_GHCLIGBKALI_CBGCMOCOFCI_OFFSET UNITYSDK_OFFSET(0x18A8B520)
#define OIDPEOMLAOB_GHCLIGBKALI_DCGENKEPDCN_OFFSET UNITYSDK_OFFSET(0x18A8B6E0)
#define OIDPEOMLAOB_GHCLIGBKALI_HCOMOHFPALD_OFFSET UNITYSDK_OFFSET(0x18A8B7C0)
#define OIDPEOMLAOB_GHCLIGBKALI_HKJDMHEKMMF_OFFSET UNITYSDK_OFFSET(0x18A8B960)
#define OIDPEOMLAOB_GHCLIGBKALI_LMAOBICMHCM_OFFSET UNITYSDK_OFFSET(0x18A8B6D0)
#define OIDPEOMLAOB_GHCLIGBKALI_PKCOCNAIFFE_OFFSET UNITYSDK_OFFSET(0x18A8B670)
#define OIDPEOMLAOB_GHCLIGBKALI__CTOR_OFFSET UNITYSDK_OFFSET(0x18A8B2E0)

inline static constexpr unsigned int OIDPEOMLAOB_GHCLIGBKALI_TypeDefinitionIndex = 83946;

class OIDPEOMLAOB_GHCLIGBKALI : public ::KDIJEHMGEEO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* LOLLLBNMMKM; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PPGCDFAOONH>* PJIIFLLHBHB; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::ANLGEIJKEFK*>* EHPPGJBOHPO; // 0x28
	::System::Collections::Generic::Queue_1<::NBNKEEEHBAB>* CFADOGPPJPI; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GNEBLOGELNC*>* APCBPFDBALM; // 0x38
	::FFBOEHIFIFH ACJMKCIDOJO; // 0x40
	::System::Int32 JAOJEDCCMND; // 0x44
	::System::Single LBDKNKNEGPJ; // 0x48
	::System::Int32 COFGPDEJGNA; // 0x4C
	::System::Single MPNPNPANJLM; // 0x50
	::System::Int32 BGMMIKMKOAG; // 0x54
	::System::Single FKBFABFIKCP; // 0x58
	::System::Single LGIFCCGPBJD; // 0x5C
	::System::Single LNACKEELBPK; // 0x60
	::UnityEngine::Vector3 FMPCIFEDFGB; // 0x64
	::System::Single OAPDOLACKHH; // 0x70
	::System::Int32 KIHEPLIMHBM; // 0x74
	::System::Single AFEAHBDBCBI; // 0x78
	::System::Boolean AAEOAKGEGJP; // 0x7C
	::System::Boolean DHDOOPONFLH; // 0x7D
	::System::Boolean JHKONFKGCOH; // 0x7E
	::System::Boolean KIJMELJBHCN; // 0x7F
	::UnityEngine::Vector3 MPNDODGBAMF; // 0x80
	::System::Int32 KGDHLDCMPLF; // 0x8C

	::System::Void _ctor(::OIDPEOMLAOB* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::OIDPEOMLAOB*))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_GHCLIGBKALI__CTOR_OFFSET))(this, FDFGJKEHCEN);
	}

	::System::Boolean CBGCMOCOFCI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_GHCLIGBKALI_CBGCMOCOFCI_OFFSET))(this);
	}

	::System::Single PKCOCNAIFFE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_GHCLIGBKALI_PKCOCNAIFFE_OFFSET))(this);
	}

	::System::Void LMAOBICMHCM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_GHCLIGBKALI_LMAOBICMHCM_OFFSET))(this, HNKPIJBBEMN);
	}

	::PPGCDFAOONH DCGENKEPDCN(::System::Int32 NCAFAHMHCOI)
	{
		return ((::PPGCDFAOONH(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_GHCLIGBKALI_DCGENKEPDCN_OFFSET))(this, NCAFAHMHCOI);
	}

	::GNEBLOGELNC* HCOMOHFPALD(::System::Int32 IDHKCLCPPFK)
	{
		return ((::GNEBLOGELNC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_GHCLIGBKALI_HCOMOHFPALD_OFFSET))(this, IDHKCLCPPFK);
	}

	::System::Int32 HKJDMHEKMMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_GHCLIGBKALI_HKJDMHEKMMF_OFFSET))(this);
	}
};
