#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define ILEELIGMBKC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x92E2A0)
#define ILEELIGMBKC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x92E180)
#define ILEELIGMBKC_EQUALS_OFFSET UNITYSDK_OFFSET(0x92E130)
#define ILEELIGMBKC_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1E82BE10)
#define ILEELIGMBKC_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1E82BFD0)
#define ILEELIGMBKC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x92E190)
#define ILEELIGMBKC_HGNEECBEHOO_OFFSET UNITYSDK_OFFSET(0x1E82C050)
#define ILEELIGMBKC_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x92E240)
#define ILEELIGMBKC_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x75D470)
#define ILEELIGMBKC_JNCECJEFJCD_OFFSET UNITYSDK_OFFSET(0x1E82BDD0)
#define ILEELIGMBKC_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define ILEELIGMBKC_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x92E320)
#define ILEELIGMBKC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x92E1E0)
#define ILEELIGMBKC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E82BDC0)
#define ILEELIGMBKC__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int ILEELIGMBKC_TypeDefinitionIndex = 97972;

struct alignas(4) ILEELIGMBKC
{
	static ::ILEELIGMBKC* StaticGet_LAPNOKGJOMM()
	{
		return (::ILEELIGMBKC*)Il2CppClass::FromTypeDefinitionIndex(ILEELIGMBKC_TypeDefinitionIndex)->GetStaticField(0x15EF0);
	}
	::System::UInt32 OPOFDMMLMAN; // 0x10

	::System::Void _ctor(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ILEELIGMBKC__CTOR_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ILEELIGMBKC__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::ILEELIGMBKC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::ILEELIGMBKC))((::PBYTE)hIl2Cpp + ILEELIGMBKC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ILEELIGMBKC_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEELIGMBKC_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEELIGMBKC_TOSTRING_OFFSET))(this);
	}

	/*
	static ::ILEELIGMBKC JNCECJEFJCD(::System::UInt32 BJJEIMJAFLK)
	{
		return ((::ILEELIGMBKC(*)(::System::UInt32))((::PBYTE)hIl2Cpp + ILEELIGMBKC_JNCECJEFJCD_OFFSET))(BJJEIMJAFLK);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::ILEELIGMBKC GOGJODBCPHH, ::ILEELIGMBKC LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::ILEELIGMBKC, ::ILEELIGMBKC))((::PBYTE)hIl2Cpp + ILEELIGMBKC_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ILEELIGMBKC_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEELIGMBKC_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEELIGMBKC_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::ILEELIGMBKC GOGJODBCPHH, ::ILEELIGMBKC LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::ILEELIGMBKC, ::ILEELIGMBKC))((::PBYTE)hIl2Cpp + ILEELIGMBKC_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::System::UInt32 HGNEECBEHOO(::ILEELIGMBKC GLOKBHBFPLB)
	{
		return ((::System::UInt32(*)(::ILEELIGMBKC))((::PBYTE)hIl2Cpp + ILEELIGMBKC_HGNEECBEHOO_OFFSET))(GLOKBHBFPLB);
	}
	*/

	::System::UInt32 JNMNEFIEEOA()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEELIGMBKC_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEELIGMBKC_JGJAKAFHLCD_OFFSET))(this);
	}
};
