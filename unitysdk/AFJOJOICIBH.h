#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define AFJOJOICIBH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x957D60)
#define AFJOJOICIBH_EQUALS_OFFSET UNITYSDK_OFFSET(0x957D10)
#define AFJOJOICIBH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x957D70)
#define AFJOJOICIBH_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x957DC0)
#define AFJOJOICIBH_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x957E20)
#define AFJOJOICIBH__CTOR_OFFSET UNITYSDK_OFFSET(0x398B50)

inline static constexpr unsigned int AFJOJOICIBH_TypeDefinitionIndex = 97219;

struct alignas(4) AFJOJOICIBH
{
	::FMLCBOMNCIH KPLOOCCLEPP; // 0x10

	::System::Void _ctor(::FMLCBOMNCIH KGPLGDFLEIJ)
	{
		return ((::System::Void(*)(::PVOID, ::FMLCBOMNCIH))((::PBYTE)hIl2Cpp + AFJOJOICIBH__CTOR_OFFSET))(this, KGPLGDFLEIJ);
	}

	/*
	::System::Boolean Equals(::AFJOJOICIBH AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::AFJOJOICIBH))((::PBYTE)hIl2Cpp + AFJOJOICIBH_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AFJOJOICIBH_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJOJOICIBH_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AFJOJOICIBH_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJOJOICIBH_KFOEDOONLKE_OFFSET))(this);
	}
};
