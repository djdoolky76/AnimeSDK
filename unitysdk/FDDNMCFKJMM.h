#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define FDDNMCFKJMM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7F5270)
#define FDDNMCFKJMM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F51C0)
#define FDDNMCFKJMM_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x16027680)
#define FDDNMCFKJMM_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x16027590)
#define FDDNMCFKJMM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F5280)
#define FDDNMCFKJMM_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7F53C0)
#define FDDNMCFKJMM_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7F5360)

inline static constexpr unsigned int FDDNMCFKJMM_TypeDefinitionIndex = 56657;

struct alignas(8) FDDNMCFKJMM
{
	::System::String* GDBOMDFJFLM; // 0x10
	::System::Boolean LKEDIALPNFK; // 0x18

	/*
	::System::Boolean Equals(::FDDNMCFKJMM AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::FDDNMCFKJMM))((::PBYTE)hIl2Cpp + FDDNMCFKJMM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FDDNMCFKJMM_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDNMCFKJMM_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDNMCFKJMM_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::FDDNMCFKJMM GOGJODBCPHH, ::FDDNMCFKJMM LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::FDDNMCFKJMM, ::FDDNMCFKJMM))((::PBYTE)hIl2Cpp + FDDNMCFKJMM_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::FDDNMCFKJMM GOGJODBCPHH, ::FDDNMCFKJMM LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::FDDNMCFKJMM, ::FDDNMCFKJMM))((::PBYTE)hIl2Cpp + FDDNMCFKJMM_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FDDNMCFKJMM_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
