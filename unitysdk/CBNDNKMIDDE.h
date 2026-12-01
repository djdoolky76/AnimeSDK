#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAPBDJHOJBD.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define CBNDNKMIDDE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7EF5B0)
#define CBNDNKMIDDE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EF550)
#define CBNDNKMIDDE_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x15E42390)
#define CBNDNKMIDDE_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x15E422F0)
#define CBNDNKMIDDE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EF5C0)
#define CBNDNKMIDDE_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7EF610)
#define CBNDNKMIDDE_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7EF670)
#define CBNDNKMIDDE__CTOR_OFFSET UNITYSDK_OFFSET(0x4042C0)

inline static constexpr unsigned int CBNDNKMIDDE_TypeDefinitionIndex = 83252;

struct alignas(4) CBNDNKMIDDE
{
	::FAPBDJHOJBD EEAIDMLFMIM; // 0x10
	::System::Int32 LODGKPNOLLI; // 0x14

	::System::Void _ctor(::FAPBDJHOJBD EEAIDMLFMIM, ::System::Int32 LODGKPNOLLI)
	{
		return ((::System::Void(*)(::PVOID, ::FAPBDJHOJBD, ::System::Int32))((::PBYTE)hIl2Cpp + CBNDNKMIDDE__CTOR_OFFSET))(this, EEAIDMLFMIM, LODGKPNOLLI);
	}

	/*
	::System::Boolean Equals(::CBNDNKMIDDE AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::CBNDNKMIDDE))((::PBYTE)hIl2Cpp + CBNDNKMIDDE_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CBNDNKMIDDE_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNDNKMIDDE_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CBNDNKMIDDE_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::CBNDNKMIDDE GOGJODBCPHH, ::CBNDNKMIDDE LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::CBNDNKMIDDE, ::CBNDNKMIDDE))((::PBYTE)hIl2Cpp + CBNDNKMIDDE_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::CBNDNKMIDDE GOGJODBCPHH, ::CBNDNKMIDDE LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::CBNDNKMIDDE, ::CBNDNKMIDDE))((::PBYTE)hIl2Cpp + CBNDNKMIDDE_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBNDNKMIDDE_KFOEDOONLKE_OFFSET))(this);
	}
};
