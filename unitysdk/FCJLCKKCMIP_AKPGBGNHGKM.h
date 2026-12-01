#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLPJKBGPCID.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
template <typename T> class IPPLCLPPPNI_1;

#define FCJLCKKCMIP_AKPGBGNHGKM_AKNPNAICBGP_OFFSET UNITYSDK_OFFSET(0x184C6C80)
#define FCJLCKKCMIP_AKPGBGNHGKM_BDPIJHNGJKM_OFFSET UNITYSDK_OFFSET(0x184C7020)
#define FCJLCKKCMIP_AKPGBGNHGKM_EIFDPNNKEHG_OFFSET UNITYSDK_OFFSET(0x184C71D0)
#define FCJLCKKCMIP_AKPGBGNHGKM_KDFHNNECIJA_OFFSET UNITYSDK_OFFSET(0x184C6FF0)
#define FCJLCKKCMIP_AKPGBGNHGKM_NBFKNHCFKJK_OFFSET UNITYSDK_OFFSET(0x184C7000)
#define FCJLCKKCMIP_AKPGBGNHGKM_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x184C6A80)
#define FCJLCKKCMIP_AKPGBGNHGKM_PMKLFNJJAJD_OFFSET UNITYSDK_OFFSET(0x184C7010)
#define FCJLCKKCMIP_AKPGBGNHGKM__CTOR_OFFSET UNITYSDK_OFFSET(0x184C6B30)

inline static constexpr unsigned int FCJLCKKCMIP_AKPGBGNHGKM_TypeDefinitionIndex = 54980;

class FCJLCKKCMIP_AKPGBGNHGKM : public ::NDJMLGEEHAC
{
public:
	::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::HLPJKBGPCID, ::System::Int32>, ::System::Int32>*>* _MOHGLJBINMK_k__BackingField; // 0x88
	::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* _GHMJCJEONLH_k__BackingField; // 0x90
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LDIKOBDMLPE; // 0x98
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::HLPJKBGPCID, ::System::Int32>, ::System::Int32>* CBEEIFHCJNH; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_AKPGBGNHGKM__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_AKPGBGNHGKM_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void AKNPNAICBGP(::HLPJKBGPCID NODOHOPFCHF, ::System::Int32 LODGKPNOLLI, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::HLPJKBGPCID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_AKPGBGNHGKM_AKNPNAICBGP_OFFSET))(this, NODOHOPFCHF, LODGKPNOLLI, GFFMHPMPOKP);
	}

	::System::Void KDFHNNECIJA(::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::HLPJKBGPCID, ::System::Int32>, ::System::Int32>*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::HLPJKBGPCID, ::System::Int32>, ::System::Int32>*>*))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_AKPGBGNHGKM_KDFHNNECIJA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NBFKNHCFKJK(::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>*))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_AKPGBGNHGKM_NBFKNHCFKJK_OFFSET))(this, HNKPIJBBEMN);
	}

	::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::HLPJKBGPCID, ::System::Int32>, ::System::Int32>*>* PMKLFNJJAJD()
	{
		return ((::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::HLPJKBGPCID, ::System::Int32>, ::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_AKPGBGNHGKM_PMKLFNJJAJD_OFFSET))(this);
	}

	::System::Void BDPIJHNGJKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_AKPGBGNHGKM_BDPIJHNGJKM_OFFSET))(this);
	}

	::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* EIFDPNNKEHG()
	{
		return ((::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_AKPGBGNHGKM_EIFDPNNKEHG_OFFSET))(this);
	}
};
