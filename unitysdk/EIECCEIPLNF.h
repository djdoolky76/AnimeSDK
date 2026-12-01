#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBGIFKLFDBG.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define EIECCEIPLNF_AJGABLOGBAC_OFFSET UNITYSDK_OFFSET(0x16D465B0)
#define EIECCEIPLNF_APJHNJBNEMJ_OFFSET UNITYSDK_OFFSET(0x16D46500)
#define EIECCEIPLNF_FJAEBBBHCCM_OFFSET UNITYSDK_OFFSET(0x16D465A0)
#define EIECCEIPLNF_GMLGDOEONFO_OFFSET UNITYSDK_OFFSET(0x16D46590)
#define EIECCEIPLNF_HMCNFBGACNG_OFFSET UNITYSDK_OFFSET(0x16D465C0)
#define EIECCEIPLNF_KPKEMDBONGD_OFFSET UNITYSDK_OFFSET(0x16D46510)
#define EIECCEIPLNF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16D46530)
#define EIECCEIPLNF_NOGEDGPFDDP_OFFSET UNITYSDK_OFFSET(0x16D46520)
#define EIECCEIPLNF_OFNFJIJDBMG_OFFSET UNITYSDK_OFFSET(0x16D465D0)
#define EIECCEIPLNF__CTOR_OFFSET UNITYSDK_OFFSET(0x16D464F0)

inline static constexpr unsigned int EIECCEIPLNF_TypeDefinitionIndex = 73204;

class EIECCEIPLNF : public ::System::Object
{
public:
	::System::Nullable_1<::System::Boolean> _AACPEOOFNLI_k__BackingField; // 0x10
	::System::Nullable_1<::System::Single> _LEAKNMCKJFF_k__BackingField; // 0x14
	::System::Nullable_1<::System::Int32> _MDKLHNLEFMD_k__BackingField; // 0x1C
	::System::Nullable_1<::DBGIFKLFDBG> _IHIMEOAHMNM_k__BackingField; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIECCEIPLNF__CTOR_OFFSET))(this);
	}

	::System::Void APJHNJBNEMJ(::System::Nullable_1<::System::Boolean> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + EIECCEIPLNF_APJHNJBNEMJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Nullable_1<::DBGIFKLFDBG> KPKEMDBONGD()
	{
		return ((::System::Nullable_1<::DBGIFKLFDBG>(*)(::PVOID))((::PBYTE)hIl2Cpp + EIECCEIPLNF_KPKEMDBONGD_OFFSET))(this);
	}

	::System::Nullable_1<::System::Boolean> NOGEDGPFDDP()
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + EIECCEIPLNF_NOGEDGPFDDP_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIECCEIPLNF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GMLGDOEONFO(::System::Nullable_1<::System::Single> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + EIECCEIPLNF_GMLGDOEONFO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FJAEBBBHCCM(::System::Nullable_1<::DBGIFKLFDBG> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::DBGIFKLFDBG>))((::PBYTE)hIl2Cpp + EIECCEIPLNF_FJAEBBBHCCM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Nullable_1<::System::Int32> AJGABLOGBAC()
	{
		return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + EIECCEIPLNF_AJGABLOGBAC_OFFSET))(this);
	}

	::System::Void HMCNFBGACNG(::System::Nullable_1<::System::Int32> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + EIECCEIPLNF_HMCNFBGACNG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Nullable_1<::System::Single> OFNFJIJDBMG()
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + EIECCEIPLNF_OFNFJIJDBMG_OFFSET))(this);
	}
};
