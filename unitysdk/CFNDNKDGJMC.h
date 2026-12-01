#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEOEJKJMNHP.h"
#include "unitysdk/System/Object.h"

class DACILFEAKOF;
class IOEKGJJNDEL;
class JAACOCLLDGL;
class JNBKIDKCDDH;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CFNDNKDGJMC_AKEHDBCMBMJ_OFFSET UNITYSDK_OFFSET(0x1849EF60)
#define CFNDNKDGJMC_BHGCNLBOHID_OFFSET UNITYSDK_OFFSET(0x1849EE50)
#define CFNDNKDGJMC_BKBOIBCCABK_OFFSET UNITYSDK_OFFSET(0x1849F010)
#define CFNDNKDGJMC_HEIPIDFPPAC_OFFSET UNITYSDK_OFFSET(0x1849EFB0)
#define CFNDNKDGJMC_IGDNMCHIJDC_OFFSET UNITYSDK_OFFSET(0x1849F060)
#define CFNDNKDGJMC_LHJNPPJFJPP_OFFSET UNITYSDK_OFFSET(0x1849F0B0)
#define CFNDNKDGJMC_LJPJEPBPFEK_OFFSET UNITYSDK_OFFSET(0x1849F0C0)
#define CFNDNKDGJMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1849EE60)

inline static constexpr unsigned int CFNDNKDGJMC_TypeDefinitionIndex = 56967;

class CFNDNKDGJMC : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::JAACOCLLDGL*, ::System::Single>* CNPLBJHOAKG; // 0x10
	::JNBKIDKCDDH* _CNEJHHCNFPK_k__BackingField; // 0x18
	::System::Collections::Generic::List_1<::DACILFEAKOF*>* BIICHNHABIF; // 0x20
	::PEOEJKJMNHP _GLIPHBIMFIM_k__BackingField; // 0x28

	::System::Void _ctor(::JNBKIDKCDDH* KJHCACIPENN)
	{
		return ((::System::Void(*)(::PVOID, ::JNBKIDKCDDH*))((::PBYTE)hIl2Cpp + CFNDNKDGJMC__CTOR_OFFSET))(this, KJHCACIPENN);
	}

	::PEOEJKJMNHP BHGCNLBOHID()
	{
		return ((::PEOEJKJMNHP(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNDNKDGJMC_BHGCNLBOHID_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::DACILFEAKOF*>* AKEHDBCMBMJ(::IOEKGJJNDEL* EBNFKLDABLF)
	{
		return ((::System::Collections::Generic::List_1<::DACILFEAKOF*>*(*)(::PVOID, ::IOEKGJJNDEL*))((::PBYTE)hIl2Cpp + CFNDNKDGJMC_AKEHDBCMBMJ_OFFSET))(this, EBNFKLDABLF);
	}

	::System::Void HEIPIDFPPAC(::IOEKGJJNDEL* EBNFKLDABLF)
	{
		return ((::System::Void(*)(::PVOID, ::IOEKGJJNDEL*))((::PBYTE)hIl2Cpp + CFNDNKDGJMC_HEIPIDFPPAC_OFFSET))(this, EBNFKLDABLF);
	}

	::DACILFEAKOF* BKBOIBCCABK(::JAACOCLLDGL* NFPIJHKKLCN)
	{
		return ((::DACILFEAKOF*(*)(::PVOID, ::JAACOCLLDGL*))((::PBYTE)hIl2Cpp + CFNDNKDGJMC_BKBOIBCCABK_OFFSET))(this, NFPIJHKKLCN);
	}

	::DACILFEAKOF* IGDNMCHIJDC(::System::Int32 DLCPLIECMHP, ::System::Int32 CHCCODHFNJK)
	{
		return ((::DACILFEAKOF*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CFNDNKDGJMC_IGDNMCHIJDC_OFFSET))(this, DLCPLIECMHP, CHCCODHFNJK);
	}

	::System::Void LHJNPPJFJPP(::JNBKIDKCDDH* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JNBKIDKCDDH*))((::PBYTE)hIl2Cpp + CFNDNKDGJMC_LHJNPPJFJPP_OFFSET))(this, HNKPIJBBEMN);
	}

	::JNBKIDKCDDH* LJPJEPBPFEK()
	{
		return ((::JNBKIDKCDDH*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNDNKDGJMC_LJPJEPBPFEK_OFFSET))(this);
	}
};
