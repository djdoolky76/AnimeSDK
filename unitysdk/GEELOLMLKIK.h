#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define GEELOLMLKIK_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x9F5E70)
#define GEELOLMLKIK_CGLNBLPBDBJ_OFFSET UNITYSDK_OFFSET(0x20AE4BF0)
#define GEELOLMLKIK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x9F5DC0)
#define GEELOLMLKIK_EQUALS_OFFSET UNITYSDK_OFFSET(0x9F5D20)
#define GEELOLMLKIK_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x20AE4C00)
#define GEELOLMLKIK_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x20AE4B70)
#define GEELOLMLKIK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x9F5DD0)
#define GEELOLMLKIK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x9F5F80)
#define GEELOLMLKIK_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x9F5EF0)
#define GEELOLMLKIK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x9F5FE0)
#define GEELOLMLKIK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9F5E60)
#define GEELOLMLKIK__CTOR_OFFSET UNITYSDK_OFFSET(0x3A6C50)

inline static constexpr unsigned int GEELOLMLKIK_TypeDefinitionIndex = 29545;

struct alignas(4) GEELOLMLKIK
{
	::System::UInt16 ENHAGBINNFN; // 0x10

	::System::Void _ctor(::System::UInt16 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + GEELOLMLKIK__CTOR_OFFSET))(this, HNKPIJBBEMN);
	}

	/*
	::System::Boolean Equals(::GEELOLMLKIK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GEELOLMLKIK))((::PBYTE)hIl2Cpp + GEELOLMLKIK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GEELOLMLKIK_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEELOLMLKIK_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEELOLMLKIK_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEELOLMLKIK_BAFJFFOCDAC_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::GEELOLMLKIK GOGJODBCPHH, ::GEELOLMLKIK LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::GEELOLMLKIK, ::GEELOLMLKIK))((::PBYTE)hIl2Cpp + GEELOLMLKIK_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::GEELOLMLKIK CGLNBLPBDBJ()
	{
		return ((::GEELOLMLKIK(*)())((::PBYTE)hIl2Cpp + GEELOLMLKIK_CGLNBLPBDBJ_OFFSET))();
	}
	*/

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEELOLMLKIK_JGJAKAFHLCD_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::GEELOLMLKIK GOGJODBCPHH, ::GEELOLMLKIK LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::GEELOLMLKIK, ::GEELOLMLKIK))((::PBYTE)hIl2Cpp + GEELOLMLKIK_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GEELOLMLKIK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEELOLMLKIK_KFOEDOONLKE_OFFSET))(this);
	}
};
