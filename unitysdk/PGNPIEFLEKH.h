#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define PGNPIEFLEKH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7BBD40)
#define PGNPIEFLEKH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BBCC0)
#define PGNPIEFLEKH_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x14A89AF0)
#define PGNPIEFLEKH_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x14A89C30)
#define PGNPIEFLEKH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7BBD50)
#define PGNPIEFLEKH_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7BBDB0)
#define PGNPIEFLEKH_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7BBE20)
#define PGNPIEFLEKH__CTOR_OFFSET UNITYSDK_OFFSET(0x7BBCB0)

inline static constexpr unsigned int PGNPIEFLEKH_TypeDefinitionIndex = 67085;

struct alignas(4) PGNPIEFLEKH
{
	::System::Int32 OGNLADBIDHN; // 0x10
	::System::UInt16 JNFBDOIPHAB; // 0x14
	::System::Byte _padding0[0x2];
	::System::UInt32 EJJIHOMJPGC; // 0x18

	::System::Void _ctor(::System::Int32 PEGLPFBDNOB, ::System::UInt16 CJNEFKDGCDC, ::System::UInt32 LKPLLCPOEFH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt16, ::System::UInt32))((::PBYTE)hIl2Cpp + PGNPIEFLEKH__CTOR_OFFSET))(this, PEGLPFBDNOB, CJNEFKDGCDC, LKPLLCPOEFH);
	}

	/*
	::System::Boolean Equals(::PGNPIEFLEKH AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PGNPIEFLEKH))((::PBYTE)hIl2Cpp + PGNPIEFLEKH_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PGNPIEFLEKH_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNPIEFLEKH_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PGNPIEFLEKH_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::PGNPIEFLEKH GOGJODBCPHH, ::PGNPIEFLEKH LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::PGNPIEFLEKH, ::PGNPIEFLEKH))((::PBYTE)hIl2Cpp + PGNPIEFLEKH_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNPIEFLEKH_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::PGNPIEFLEKH GOGJODBCPHH, ::PGNPIEFLEKH LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::PGNPIEFLEKH, ::PGNPIEFLEKH))((::PBYTE)hIl2Cpp + PGNPIEFLEKH_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};
