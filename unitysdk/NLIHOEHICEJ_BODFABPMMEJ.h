#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
template <typename T> class IPPLCLPPPNI_1;

#define NLIHOEHICEJ_BODFABPMMEJ_AKNPNAICBGP_OFFSET UNITYSDK_OFFSET(0x17028630)
#define NLIHOEHICEJ_BODFABPMMEJ_BDPIJHNGJKM_OFFSET UNITYSDK_OFFSET(0x17028450)
#define NLIHOEHICEJ_BODFABPMMEJ_EIFDPNNKEHG_OFFSET UNITYSDK_OFFSET(0x17028620)
#define NLIHOEHICEJ_BODFABPMMEJ_KDFHNNECIJA_OFFSET UNITYSDK_OFFSET(0x17028610)
#define NLIHOEHICEJ_BODFABPMMEJ_NBFKNHCFKJK_OFFSET UNITYSDK_OFFSET(0x17028430)
#define NLIHOEHICEJ_BODFABPMMEJ_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x17028290)
#define NLIHOEHICEJ_BODFABPMMEJ_PMKLFNJJAJD_OFFSET UNITYSDK_OFFSET(0x17028440)
#define NLIHOEHICEJ_BODFABPMMEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17028340)

inline static constexpr unsigned int NLIHOEHICEJ_BODFABPMMEJ_TypeDefinitionIndex = 39417;

class NLIHOEHICEJ_BODFABPMMEJ : public ::NDJMLGEEHAC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LDIKOBDMLPE; // 0x88
	::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* _GHMJCJEONLH_k__BackingField; // 0x90
	::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>*>* _MOHGLJBINMK_k__BackingField; // 0x98
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* CBEEIFHCJNH; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_BODFABPMMEJ__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_BODFABPMMEJ_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void NBFKNHCFKJK(::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_BODFABPMMEJ_NBFKNHCFKJK_OFFSET))(this, HNKPIJBBEMN);
	}

	::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>*>* PMKLFNJJAJD()
	{
		return ((::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_BODFABPMMEJ_PMKLFNJJAJD_OFFSET))(this);
	}

	::System::Void BDPIJHNGJKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_BODFABPMMEJ_BDPIJHNGJKM_OFFSET))(this);
	}

	::System::Void KDFHNNECIJA(::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>*>*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_BODFABPMMEJ_KDFHNNECIJA_OFFSET))(this, HNKPIJBBEMN);
	}

	::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* EIFDPNNKEHG()
	{
		return ((::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_BODFABPMMEJ_EIFDPNNKEHG_OFFSET))(this);
	}

	::System::Void AKNPNAICBGP(::System::Int32 NODOHOPFCHF, ::System::Int32 LODGKPNOLLI, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_BODFABPMMEJ_AKNPNAICBGP_OFFSET))(this, NODOHOPFCHF, LODGKPNOLLI, GFFMHPMPOKP);
	}
};
