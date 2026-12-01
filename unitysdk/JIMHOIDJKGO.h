#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define JIMHOIDJKGO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x9829F0)
#define JIMHOIDJKGO_EQUALS_OFFSET UNITYSDK_OFFSET(0x9828E0)
#define JIMHOIDJKGO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x982A00)
#define JIMHOIDJKGO_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x982B00)
#define JIMHOIDJKGO_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x982A90)
#define JIMHOIDJKGO__CTOR_OFFSET UNITYSDK_OFFSET(0x957030)

inline static constexpr unsigned int JIMHOIDJKGO_TypeDefinitionIndex = 97883;

struct alignas(4) JIMHOIDJKGO
{
	// static const ::System::Int32 PFMDPNHFMGN = 0x8; // 0x0
	::System::Int32 HHLEADDGEKC; // 0x10
	::System::Int32 KJLLFPDIGCO; // 0x14
	::System::Int32 HAICLEBIMDP; // 0x18
	::System::Int32 JLAHNGFLJDC; // 0x1C
	::System::Int32 CJJKIKFPGHP; // 0x20
	::System::Int32 JCEMDICONBB; // 0x24
	::System::Int32 IMOFBMMGPEC; // 0x28
	::System::Int32 IFMGIMADPBA; // 0x2C
	::System::Boolean IFKLAMPDINK; // 0x30

	::System::Void _ctor(::System::Int32 FFBDIEBMPDM, ::System::Int32 BKAAKNANKEF, ::System::Int32 KKIEBGLDJFI, ::System::Int32 HJNCDMOIKEI, ::System::Int32 OHLMNGHMHDN, ::System::Int32 BONLEJGNJKN, ::System::Int32 DMDMLOJJDGI, ::System::Int32 CMKEAALJECK, ::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + JIMHOIDJKGO__CTOR_OFFSET))(this, FFBDIEBMPDM, BKAAKNANKEF, KKIEBGLDJFI, HJNCDMOIKEI, OHLMNGHMHDN, BONLEJGNJKN, DMDMLOJJDGI, CMKEAALJECK, GBKFBFNDLCL);
	}

	/*
	::System::Boolean Equals(::JIMHOIDJKGO AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JIMHOIDJKGO))((::PBYTE)hIl2Cpp + JIMHOIDJKGO_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JIMHOIDJKGO_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMHOIDJKGO_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMHOIDJKGO_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JIMHOIDJKGO_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
