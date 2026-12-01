#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }

#define AKFFBCILPMK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7FE400)
#define AKFFBCILPMK_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FE340)
#define AKFFBCILPMK_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1651C440)
#define AKFFBCILPMK_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1651C5D0)
#define AKFFBCILPMK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FE410)
#define AKFFBCILPMK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7FE540)
#define AKFFBCILPMK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7FE4D0)

inline static constexpr unsigned int AKFFBCILPMK_TypeDefinitionIndex = 81657;

struct alignas(4) AKFFBCILPMK
{
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x10
	::System::Single IGEPFCGGFII; // 0x1C
	::System::Single MDBKAPMJEML; // 0x20

	/*
	::System::Boolean Equals(::AKFFBCILPMK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::AKFFBCILPMK))((::PBYTE)hIl2Cpp + AKFFBCILPMK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AKFFBCILPMK_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKFFBCILPMK_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::AKFFBCILPMK GOGJODBCPHH, ::AKFFBCILPMK LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::AKFFBCILPMK, ::AKFFBCILPMK))((::PBYTE)hIl2Cpp + AKFFBCILPMK_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKFFBCILPMK_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::AKFFBCILPMK GOGJODBCPHH, ::AKFFBCILPMK LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::AKFFBCILPMK, ::AKFFBCILPMK))((::PBYTE)hIl2Cpp + AKFFBCILPMK_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AKFFBCILPMK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
