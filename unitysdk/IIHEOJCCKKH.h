#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class LDJCLLEIDMG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IIHEOJCCKKH_APKFOLHENLG_OFFSET UNITYSDK_OFFSET(0x38C830)
#define IIHEOJCCKKH_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x853E60)
#define IIHEOJCCKKH_BBDONFFGALC_OFFSET UNITYSDK_OFFSET(0x409D70)
#define IIHEOJCCKKH_BOELAFOAGAB_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define IIHEOJCCKKH_DBAGPPHCHJE_OFFSET UNITYSDK_OFFSET(0x4E4DE0)
#define IIHEOJCCKKH_EPGNDLDDCHG_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define IIHEOJCCKKH_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x18A3A380)
#define IIHEOJCCKKH_FDFAKABGKOP_OFFSET UNITYSDK_OFFSET(0x3F62E0)
#define IIHEOJCCKKH_ILCIGLFAFMA_OFFSET UNITYSDK_OFFSET(0x853DE0)
#define IIHEOJCCKKH_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define IIHEOJCCKKH_KOLEECEJGLA_OFFSET UNITYSDK_OFFSET(0x6AE3F0)
#define IIHEOJCCKKH_LICJEDLHKJE_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IIHEOJCCKKH_MDHPHDPJLCP_OFFSET UNITYSDK_OFFSET(0x853EF0)
#define IIHEOJCCKKH_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x853E50)
#define IIHEOJCCKKH_MICBGBOOOGE_OFFSET UNITYSDK_OFFSET(0x853D80)
#define IIHEOJCCKKH_PFKMAJNMPAF_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define IIHEOJCCKKH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x853D70)

inline static constexpr unsigned int IIHEOJCCKKH_TypeDefinitionIndex = 68643;

struct alignas(8) IIHEOJCCKKH
{
	::System::Int32 _KBEPAILKBJP_k__BackingField; // 0x10
	::System::Int32 _ALHPKFEBDAO_k__BackingField; // 0x14
	::System::Collections::Generic::List_1<::System::Int32>* _ICEHMPOCOMC_k__BackingField; // 0x18
	::System::Boolean _HLJFMMIHEGE_k__BackingField; // 0x20

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_TOSTRING_OFFSET))(this);
	}

	::System::Boolean BBDONFFGALC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_BBDONFFGALC_OFFSET))(this);
	}

	::System::Int32 EPGNDLDDCHG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_EPGNDLDDCHG_OFFSET))(this);
	}

	::System::Boolean MICBGBOOOGE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_MICBGBOOOGE_OFFSET))(this);
	}

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_JOHGNMOCPGO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LICJEDLHKJE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_LICJEDLHKJE_OFFSET))(this);
	}

	/*
	::System::Boolean ILCIGLFAFMA(::IIHEOJCCKKH AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::IIHEOJCCKKH))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_ILCIGLFAFMA_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::LDJCLLEIDMG* MGCCELPMHIG()
	{
		return ((::LDJCLLEIDMG*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_MGCCELPMHIG_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void FDFAKABGKOP(::System::Collections::Generic::List_1<::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_FDFAKABGKOP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean MDHPHDPJLCP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_MDHPHDPJLCP_OFFSET))(this);
	}

	::System::Void APKFOLHENLG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_APKFOLHENLG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KOLEECEJGLA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_KOLEECEJGLA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DBAGPPHCHJE(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_DBAGPPHCHJE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BOELAFOAGAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_BOELAFOAGAB_OFFSET))(this);
	}

	::System::Int32 PFKMAJNMPAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_PFKMAJNMPAF_OFFSET))(this);
	}

	/*
	static ::IIHEOJCCKKH FCMCFAJKCED(::System::Int32 NAOOJMBJMCH)
	{
		return ((::IIHEOJCCKKH(*)(::System::Int32))((::PBYTE)hIl2Cpp + IIHEOJCCKKH_FCMCFAJKCED_OFFSET))(NAOOJMBJMCH);
	}
	*/
};
