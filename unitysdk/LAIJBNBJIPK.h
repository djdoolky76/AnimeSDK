#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define LAIJBNBJIPK_COMPARETO_OFFSET UNITYSDK_OFFSET(0x7E4D50)
#define LAIJBNBJIPK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7E4E50)
#define LAIJBNBJIPK_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E4DE0)
#define LAIJBNBJIPK_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1596A090)
#define LAIJBNBJIPK_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1596A210)
#define LAIJBNBJIPK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E4E60)
#define LAIJBNBJIPK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7E4F20)
#define LAIJBNBJIPK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7E4EC0)
#define LAIJBNBJIPK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1596A080)

inline static constexpr unsigned int LAIJBNBJIPK_TypeDefinitionIndex = 81896;

struct alignas(4) LAIJBNBJIPK
{
	static ::LAIJBNBJIPK* StaticGet_HCEHGMLFIBD()
	{
		return (::LAIJBNBJIPK*)Il2CppClass::FromTypeDefinitionIndex(LAIJBNBJIPK_TypeDefinitionIndex)->GetStaticField(0x106A0);
	}
	::System::Int64 BMABKKKBMOB; // 0x10
	::System::UInt32 CPHOEHEHDPG; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LAIJBNBJIPK__CCTOR_OFFSET))();
	}

	/*
	::System::Int32 CompareTo(::LAIJBNBJIPK AKKLNKEOECJ)
	{
		return ((::System::Int32(*)(::PVOID, ::LAIJBNBJIPK))((::PBYTE)hIl2Cpp + LAIJBNBJIPK_COMPARETO_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	/*
	::System::Boolean Equals(::LAIJBNBJIPK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::LAIJBNBJIPK))((::PBYTE)hIl2Cpp + LAIJBNBJIPK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LAIJBNBJIPK_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAIJBNBJIPK_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::LAIJBNBJIPK GOGJODBCPHH, ::LAIJBNBJIPK LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::LAIJBNBJIPK, ::LAIJBNBJIPK))((::PBYTE)hIl2Cpp + LAIJBNBJIPK_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAIJBNBJIPK_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LAIJBNBJIPK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::LAIJBNBJIPK GOGJODBCPHH, ::LAIJBNBJIPK LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::LAIJBNBJIPK, ::LAIJBNBJIPK))((::PBYTE)hIl2Cpp + LAIJBNBJIPK_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};
