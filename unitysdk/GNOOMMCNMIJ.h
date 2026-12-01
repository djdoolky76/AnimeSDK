#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define GNOOMMCNMIJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x851800)
#define GNOOMMCNMIJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x851780)
#define GNOOMMCNMIJ_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x851810)

inline static constexpr unsigned int GNOOMMCNMIJ_TypeDefinitionIndex = 48186;

struct alignas(4) GNOOMMCNMIJ
{
	::System::Int32 JIFOCOFFLAH; // 0x10
	::System::Int32 FJIDMOPGPMD; // 0x14
	::System::Int32 CLPLFDFCOIE; // 0x18
	::System::Int32 KFCENCAKNME; // 0x1C

	/*
	::System::Boolean Equals(::GNOOMMCNMIJ AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GNOOMMCNMIJ))((::PBYTE)hIl2Cpp + GNOOMMCNMIJ_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GNOOMMCNMIJ_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GNOOMMCNMIJ_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
