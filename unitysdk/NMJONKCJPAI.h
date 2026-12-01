#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define NMJONKCJPAI_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x137E99B0)
#define NMJONKCJPAI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7752B0)
#define NMJONKCJPAI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x775110)
#define NMJONKCJPAI_EQUALS_OFFSET UNITYSDK_OFFSET(0x775100)
#define NMJONKCJPAI_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x137E9A00)
#define NMJONKCJPAI_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x137E9950)
#define NMJONKCJPAI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x775200)
#define NMJONKCJPAI_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x775330)
#define NMJONKCJPAI_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define NMJONKCJPAI_KBIJBKGLCBA_OFFSET UNITYSDK_OFFSET(0x38C830)
#define NMJONKCJPAI_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x775250)
#define NMJONKCJPAI_MECPIAEJIKA_OFFSET UNITYSDK_OFFSET(0x4E4DE0)
#define NMJONKCJPAI_PJHMMOEALJA_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define NMJONKCJPAI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7750F0)
#define NMJONKCJPAI__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int NMJONKCJPAI_TypeDefinitionIndex = 66235;

struct alignas(4) NMJONKCJPAI
{
	// static const ::System::String* PMGBINLHNKD; // 0x0
	::System::Int32 _CHBKCECGHMA_k__BackingField; // 0x10
	::System::Int32 _NFMNGOEDAKM_k__BackingField; // 0x14

	::System::Void _ctor(::System::Int32 NAOOJMBJMCH, ::System::Int32 PKLLJJCNPHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NMJONKCJPAI__CTOR_OFFSET))(this, NAOOJMBJMCH, PKLLJJCNPHE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMJONKCJPAI_TOSTRING_OFFSET))(this);
	}

	/*
	::System::Boolean Equals(::NMJONKCJPAI AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::NMJONKCJPAI))((::PBYTE)hIl2Cpp + NMJONKCJPAI_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NMJONKCJPAI_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMJONKCJPAI_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMJONKCJPAI_KFOEDOONLKE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMJONKCJPAI_BAFJFFOCDAC_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::NMJONKCJPAI GOGJODBCPHH, ::NMJONKCJPAI LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::NMJONKCJPAI, ::NMJONKCJPAI))((::PBYTE)hIl2Cpp + NMJONKCJPAI_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::NMJONKCJPAI AOMOFJPKLFK(::System::Int32 NAOOJMBJMCH, ::System::Int32 PKLLJJCNPHE)
	{
		return ((::NMJONKCJPAI(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NMJONKCJPAI_AOMOFJPKLFK_OFFSET))(NAOOJMBJMCH, PKLLJJCNPHE);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::NMJONKCJPAI GOGJODBCPHH, ::NMJONKCJPAI LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::NMJONKCJPAI, ::NMJONKCJPAI))((::PBYTE)hIl2Cpp + NMJONKCJPAI_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMJONKCJPAI_JOHGNMOCPGO_OFFSET))(this);
	}

	::System::Void KBIJBKGLCBA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMJONKCJPAI_KBIJBKGLCBA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PJHMMOEALJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMJONKCJPAI_PJHMMOEALJA_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NMJONKCJPAI_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MECPIAEJIKA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMJONKCJPAI_MECPIAEJIKA_OFFSET))(this, HNKPIJBBEMN);
	}
};
