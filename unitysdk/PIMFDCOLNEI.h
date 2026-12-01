#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define PIMFDCOLNEI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x75E030)
#define PIMFDCOLNEI_EQUALS_OFFSET UNITYSDK_OFFSET(0x75DFD0)
#define PIMFDCOLNEI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x75E040)
#define PIMFDCOLNEI_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x75E090)
#define PIMFDCOLNEI_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x75E0F0)
#define PIMFDCOLNEI__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int PIMFDCOLNEI_TypeDefinitionIndex = 44886;

struct alignas(4) PIMFDCOLNEI
{
	::System::Int32 LEIGLCJELKK; // 0x10
	::System::Int32 NLIINCEFNPO; // 0x14

	::System::Void _ctor(::System::Int32 NAOOJMBJMCH, ::System::Int32 PKLLJJCNPHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PIMFDCOLNEI__CTOR_OFFSET))(this, NAOOJMBJMCH, PKLLJJCNPHE);
	}

	/*
	::System::Boolean Equals(::PIMFDCOLNEI AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PIMFDCOLNEI))((::PBYTE)hIl2Cpp + PIMFDCOLNEI_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PIMFDCOLNEI_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMFDCOLNEI_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PIMFDCOLNEI_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMFDCOLNEI_KFOEDOONLKE_OFFSET))(this);
	}
};
