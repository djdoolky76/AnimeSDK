#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define FEBICHGCCKD_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x957B70)
#define FEBICHGCCKD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x9579F0)
#define FEBICHGCCKD_EQUALS_OFFSET UNITYSDK_OFFSET(0x9579A0)
#define FEBICHGCCKD_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1F46DAB0)
#define FEBICHGCCKD_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1F46D910)
#define FEBICHGCCKD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x957A00)
#define FEBICHGCCKD_HGNEECBEHOO_OFFSET UNITYSDK_OFFSET(0x1F46D990)
#define FEBICHGCCKD_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x957B10)
#define FEBICHGCCKD_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x77D090)
#define FEBICHGCCKD_JNCECJEFJCD_OFFSET UNITYSDK_OFFSET(0x1F46DA70)
#define FEBICHGCCKD_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define FEBICHGCCKD_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x957AB0)
#define FEBICHGCCKD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x957A50)
#define FEBICHGCCKD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F46D840)
#define FEBICHGCCKD__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int FEBICHGCCKD_TypeDefinitionIndex = 97746;

struct alignas(4) FEBICHGCCKD
{
	static ::FEBICHGCCKD* StaticGet_LAPNOKGJOMM()
	{
		return (::FEBICHGCCKD*)Il2CppClass::FromTypeDefinitionIndex(FEBICHGCCKD_TypeDefinitionIndex)->GetStaticField(0x15EE0);
	}
	// static const ::System::Int32 NGHLCPEAKHJ = -0x1; // 0x0
	::System::Int32 OPOFDMMLMAN; // 0x10

	::System::Void _ctor(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBICHGCCKD__CTOR_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEBICHGCCKD__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::FEBICHGCCKD AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::FEBICHGCCKD))((::PBYTE)hIl2Cpp + FEBICHGCCKD_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FEBICHGCCKD_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBICHGCCKD_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBICHGCCKD_TOSTRING_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBICHGCCKD_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FEBICHGCCKD_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::FEBICHGCCKD GOGJODBCPHH, ::FEBICHGCCKD LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::FEBICHGCCKD, ::FEBICHGCCKD))((::PBYTE)hIl2Cpp + FEBICHGCCKD_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::System::Int32 HGNEECBEHOO(::FEBICHGCCKD GLOKBHBFPLB)
	{
		return ((::System::Int32(*)(::FEBICHGCCKD))((::PBYTE)hIl2Cpp + FEBICHGCCKD_HGNEECBEHOO_OFFSET))(GLOKBHBFPLB);
	}
	*/

	::System::Int32 JNMNEFIEEOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBICHGCCKD_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBICHGCCKD_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBICHGCCKD_JGJAKAFHLCD_OFFSET))(this);
	}

	/*
	static ::FEBICHGCCKD JNCECJEFJCD(::System::Int32 BJJEIMJAFLK)
	{
		return ((::FEBICHGCCKD(*)(::System::Int32))((::PBYTE)hIl2Cpp + FEBICHGCCKD_JNCECJEFJCD_OFFSET))(BJJEIMJAFLK);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::FEBICHGCCKD GOGJODBCPHH, ::FEBICHGCCKD LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::FEBICHGCCKD, ::FEBICHGCCKD))((::PBYTE)hIl2Cpp + FEBICHGCCKD_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};
