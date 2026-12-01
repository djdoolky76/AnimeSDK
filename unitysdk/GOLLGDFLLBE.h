#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }

#define GOLLGDFLLBE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7CE640)
#define GOLLGDFLLBE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CE570)
#define GOLLGDFLLBE_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1520A1E0)
#define GOLLGDFLLBE_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1520A330)
#define GOLLGDFLLBE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CE650)
#define GOLLGDFLLBE_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7CE780)
#define GOLLGDFLLBE_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7CE710)

inline static constexpr unsigned int GOLLGDFLLBE_TypeDefinitionIndex = 72304;

struct alignas(4) GOLLGDFLLBE
{
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x10
	::System::Single OAENJPIKDED; // 0x1C
	::System::Single KGFMLOGKBFF; // 0x20
	::System::Single JCMNHCLMGNP; // 0x24
	::System::Single MDBKAPMJEML; // 0x28
	::System::Single IGEPFCGGFII; // 0x2C

	/*
	::System::Boolean Equals(::GOLLGDFLLBE AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GOLLGDFLLBE))((::PBYTE)hIl2Cpp + GOLLGDFLLBE_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOLLGDFLLBE_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLLGDFLLBE_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLLGDFLLBE_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOLLGDFLLBE_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::GOLLGDFLLBE GOGJODBCPHH, ::GOLLGDFLLBE LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::GOLLGDFLLBE, ::GOLLGDFLLBE))((::PBYTE)hIl2Cpp + GOLLGDFLLBE_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::GOLLGDFLLBE GOGJODBCPHH, ::GOLLGDFLLBE LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::GOLLGDFLLBE, ::GOLLGDFLLBE))((::PBYTE)hIl2Cpp + GOLLGDFLLBE_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};
