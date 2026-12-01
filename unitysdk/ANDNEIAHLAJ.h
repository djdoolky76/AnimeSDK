#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define ANDNEIAHLAJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x957450)
#define ANDNEIAHLAJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x957400)
#define ANDNEIAHLAJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x957460)
#define ANDNEIAHLAJ_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x957510)
#define ANDNEIAHLAJ_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x9574B0)
#define ANDNEIAHLAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x398B50)

inline static constexpr unsigned int ANDNEIAHLAJ_TypeDefinitionIndex = 97508;

struct alignas(4) ANDNEIAHLAJ
{
	::System::Boolean IFKLAMPDINK; // 0x10

	::System::Void _ctor(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANDNEIAHLAJ__CTOR_OFFSET))(this, GBKFBFNDLCL);
	}

	/*
	::System::Boolean Equals(::ANDNEIAHLAJ AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::ANDNEIAHLAJ))((::PBYTE)hIl2Cpp + ANDNEIAHLAJ_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANDNEIAHLAJ_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANDNEIAHLAJ_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANDNEIAHLAJ_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANDNEIAHLAJ_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
