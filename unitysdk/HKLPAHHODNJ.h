#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define HKLPAHHODNJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x75D350)
#define HKLPAHHODNJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x75D300)
#define HKLPAHHODNJ_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1305CBF0)
#define HKLPAHHODNJ_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1305CB90)
#define HKLPAHHODNJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x75D360)
#define HKLPAHHODNJ_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x75D410)
#define HKLPAHHODNJ_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x75D470)
#define HKLPAHHODNJ_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x75D3B0)
#define HKLPAHHODNJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1305CAC0)
#define HKLPAHHODNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int HKLPAHHODNJ_TypeDefinitionIndex = 60496;

struct alignas(4) HKLPAHHODNJ
{
	static ::HKLPAHHODNJ* StaticGet_HCEHGMLFIBD()
	{
		return (::HKLPAHHODNJ*)Il2CppClass::FromTypeDefinitionIndex(HKLPAHHODNJ_TypeDefinitionIndex)->GetStaticField(0xFC90);
	}
	::System::UInt32 HIEFBLJIGBM; // 0x10

	::System::Void _ctor(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HKLPAHHODNJ__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKLPAHHODNJ__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::HKLPAHHODNJ AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HKLPAHHODNJ))((::PBYTE)hIl2Cpp + HKLPAHHODNJ_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HKLPAHHODNJ_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLPAHHODNJ_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLPAHHODNJ_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HKLPAHHODNJ_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::HKLPAHHODNJ GOGJODBCPHH, ::HKLPAHHODNJ LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::HKLPAHHODNJ, ::HKLPAHHODNJ))((::PBYTE)hIl2Cpp + HKLPAHHODNJ_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLPAHHODNJ_JGJAKAFHLCD_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::HKLPAHHODNJ GOGJODBCPHH, ::HKLPAHHODNJ LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::HKLPAHHODNJ, ::HKLPAHHODNJ))((::PBYTE)hIl2Cpp + HKLPAHHODNJ_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};
