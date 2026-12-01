#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define JLJFLMPKHBK_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x182901D0)
#define JLJFLMPKHBK_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x84A6B0)
#define JLJFLMPKHBK_DOEDFCHPLCB_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define JLJFLMPKHBK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x84A560)
#define JLJFLMPKHBK_EQUALS_OFFSET UNITYSDK_OFFSET(0x84A4F0)
#define JLJFLMPKHBK_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x18290240)
#define JLJFLMPKHBK_FGFCKDCHGIC_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define JLJFLMPKHBK_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x182902E0)
#define JLJFLMPKHBK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x84A570)
#define JLJFLMPKHBK_IDJICLEHEIJ_OFFSET UNITYSDK_OFFSET(0x38C830)
#define JLJFLMPKHBK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x84A5D0)
#define JLJFLMPKHBK_JJDCOELMMHH_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define JLJFLMPKHBK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x84A640)
#define JLJFLMPKHBK_LKHCIDIAILO_OFFSET UNITYSDK_OFFSET(0x4E4DE0)
#define JLJFLMPKHBK_PADGOPCLPMF_OFFSET UNITYSDK_OFFSET(0x4E2330)
#define JLJFLMPKHBK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x84A4E0)
#define JLJFLMPKHBK__CTOR_OFFSET UNITYSDK_OFFSET(0x3BFDC0)

inline static constexpr unsigned int JLJFLMPKHBK_TypeDefinitionIndex = 97115;

struct alignas(4) JLJFLMPKHBK
{
	// static const ::System::String* PMGBINLHNKD; // 0x0
	::System::Int32 _OBCCIBAGMAE_k__BackingField; // 0x10
	::System::Int32 _EKHLKFOOILB_k__BackingField; // 0x14
	::System::Int32 _BKFMKLFKCEP_k__BackingField; // 0x18

	::System::Void _ctor(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD, ::System::Int32 MBBPGHLJBOG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JLJFLMPKHBK__CTOR_OFFSET))(this, HBNEJNMAJCH, CJFLKJBAPMD, MBBPGHLJBOG);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_TOSTRING_OFFSET))(this);
	}

	/*
	::System::Boolean Equals(::JLJFLMPKHBK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JLJFLMPKHBK))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 DOEDFCHPLCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_DOEDFCHPLCB_OFFSET))(this);
	}

	::System::Void PADGOPCLPMF(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_PADGOPCLPMF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LKHCIDIAILO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_LKHCIDIAILO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::JLJFLMPKHBK AOMOFJPKLFK(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD, ::System::Int32 MBBPGHLJBOG)
	{
		return ((::JLJFLMPKHBK(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_AOMOFJPKLFK_OFFSET))(HBNEJNMAJCH, CJFLKJBAPMD, MBBPGHLJBOG);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::JLJFLMPKHBK GOGJODBCPHH, ::JLJFLMPKHBK LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::JLJFLMPKHBK, ::JLJFLMPKHBK))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Int32 FGFCKDCHGIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_FGFCKDCHGIC_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::JLJFLMPKHBK GOGJODBCPHH, ::JLJFLMPKHBK LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::JLJFLMPKHBK, ::JLJFLMPKHBK))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 JJDCOELMMHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_JJDCOELMMHH_OFFSET))(this);
	}

	::System::Void IDJICLEHEIJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_IDJICLEHEIJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLJFLMPKHBK_BAFJFFOCDAC_OFFSET))(this);
	}
};
