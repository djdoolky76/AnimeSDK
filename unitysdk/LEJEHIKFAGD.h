#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFEDNDEMOKB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LEJEHIKFAGD_ALANFCKBJGA_OFFSET UNITYSDK_OFFSET(0x17836DA0)
#define LEJEHIKFAGD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17836770)
#define LEJEHIKFAGD_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17836EE0)
#define LEJEHIKFAGD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17836970)
#define LEJEHIKFAGD_KEAIKCNMMJP_OFFSET UNITYSDK_OFFSET(0x17837020)
#define LEJEHIKFAGD_KFDPNAJHNLE_OFFSET UNITYSDK_OFFSET(0x17836AC0)
#define LEJEHIKFAGD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17836D90)
#define LEJEHIKFAGD_LOCLEJLKJKB_OFFSET UNITYSDK_OFFSET(0x17836860)
#define LEJEHIKFAGD_NAMIBHNEOLH_OFFSET UNITYSDK_OFFSET(0x17836980)
#define LEJEHIKFAGD__CTOR_OFFSET UNITYSDK_OFFSET(0x17836760)

inline static constexpr unsigned int LEJEHIKFAGD_TypeDefinitionIndex = 16161;

class LEJEHIKFAGD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KFEDNDEMOKB PCKGGOHFLAO; // 0x18
	::System::String* BEFKIDFHPHJ; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* ILGKHNNJHMM; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 LDKFHJLHJKN; // 0x3C
	::System::Int32 BGHMLCJGPDO; // 0x40
	::System::Int32 EJHJAELDKCM; // 0x44
	::System::Int32 MKBOALJNGDB; // 0x48

	::System::Void _ctor(::KFEDNDEMOKB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KFEDNDEMOKB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LEJEHIKFAGD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJEHIKFAGD_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* LOCLEJLKJKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJEHIKFAGD_LOCLEJLKJKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEJEHIKFAGD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NAMIBHNEOLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJEHIKFAGD_NAMIBHNEOLH_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* KFDPNAJHNLE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJEHIKFAGD_KFDPNAJHNLE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJEHIKFAGD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 ALANFCKBJGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJEHIKFAGD_ALANFCKBJGA_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJEHIKFAGD_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 KEAIKCNMMJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJEHIKFAGD_KEAIKCNMMJP_OFFSET))(this);
	}
};
