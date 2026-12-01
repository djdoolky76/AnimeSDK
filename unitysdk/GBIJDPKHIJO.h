#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define GBIJDPKHIJO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7CD770)
#define GBIJDPKHIJO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CD710)
#define GBIJDPKHIJO_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x151D48E0)
#define GBIJDPKHIJO_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x151D49D0)
#define GBIJDPKHIJO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CD780)
#define GBIJDPKHIJO_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7CD840)
#define GBIJDPKHIJO_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7CD7E0)

inline static constexpr unsigned int GBIJDPKHIJO_TypeDefinitionIndex = 89627;

struct alignas(4) GBIJDPKHIJO
{
	::System::UInt32 BJMBIPNKKGN; // 0x10
	::System::UInt32 EIDHAGAEDON; // 0x14

	/*
	::System::Boolean Equals(::GBIJDPKHIJO AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBIJDPKHIJO))((::PBYTE)hIl2Cpp + GBIJDPKHIJO_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GBIJDPKHIJO_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBIJDPKHIJO_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::GBIJDPKHIJO GOGJODBCPHH, ::GBIJDPKHIJO LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::GBIJDPKHIJO, ::GBIJDPKHIJO))((::PBYTE)hIl2Cpp + GBIJDPKHIJO_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBIJDPKHIJO_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::GBIJDPKHIJO GOGJODBCPHH, ::GBIJDPKHIJO LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::GBIJDPKHIJO, ::GBIJDPKHIJO))((::PBYTE)hIl2Cpp + GBIJDPKHIJO_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GBIJDPKHIJO_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
