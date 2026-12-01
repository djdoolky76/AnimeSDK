#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define DMINDMOKKGC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x815BA0)
#define DMINDMOKKGC_COMPARETO_OFFSET UNITYSDK_OFFSET(0x815A20)
#define DMINDMOKKGC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8159C0)
#define DMINDMOKKGC_EQUALS_OFFSET UNITYSDK_OFFSET(0x815970)
#define DMINDMOKKGC_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x16D136A0)
#define DMINDMOKKGC_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x16D135C0)
#define DMINDMOKKGC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8159D0)
#define DMINDMOKKGC_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x5CA2F0)
#define DMINDMOKKGC_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x815AE0)
#define DMINDMOKKGC_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x815B40)
#define DMINDMOKKGC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x815A80)
#define DMINDMOKKGC__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int DMINDMOKKGC_TypeDefinitionIndex = 69668;

struct alignas(4) DMINDMOKKGC
{
	::System::UInt32 ENHAGBINNFN; // 0x10

	::System::Void _ctor(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DMINDMOKKGC__CTOR_OFFSET))(this, HNKPIJBBEMN);
	}

	/*
	::System::Boolean Equals(::DMINDMOKKGC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::DMINDMOKKGC))((::PBYTE)hIl2Cpp + DMINDMOKKGC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DMINDMOKKGC_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMINDMOKKGC_GETHASHCODE_OFFSET))(this);
	}

	/*
	::System::Int32 CompareTo(::DMINDMOKKGC AKKLNKEOECJ)
	{
		return ((::System::Int32(*)(::PVOID, ::DMINDMOKKGC))((::PBYTE)hIl2Cpp + DMINDMOKKGC_COMPARETO_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMINDMOKKGC_TOSTRING_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::DMINDMOKKGC GOGJODBCPHH, ::DMINDMOKKGC LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::DMINDMOKKGC, ::DMINDMOKKGC))((::PBYTE)hIl2Cpp + DMINDMOKKGC_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DMINDMOKKGC_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::DMINDMOKKGC GOGJODBCPHH, ::DMINDMOKKGC LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::DMINDMOKKGC, ::DMINDMOKKGC))((::PBYTE)hIl2Cpp + DMINDMOKKGC_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMINDMOKKGC_IHFEMHAMIFB_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMINDMOKKGC_KFOEDOONLKE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMINDMOKKGC_BAFJFFOCDAC_OFFSET))(this);
	}
};
