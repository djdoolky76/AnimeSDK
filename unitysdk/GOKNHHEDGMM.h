#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define GOKNHHEDGMM_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7CE4F0)
#define GOKNHHEDGMM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7CE380)
#define GOKNHHEDGMM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CE2C0)
#define GOKNHHEDGMM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CE390)
#define GOKNHHEDGMM_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7CE480)
#define GOKNHHEDGMM_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7CE420)
#define GOKNHHEDGMM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CE3A0)
#define GOKNHHEDGMM__CTOR_OFFSET UNITYSDK_OFFSET(0x7CE280)

inline static constexpr unsigned int GOKNHHEDGMM_TypeDefinitionIndex = 75171;

struct alignas(8) GOKNHHEDGMM
{
	::System::String* DGHDPIEIHKM; // 0x10
	::System::String* BOBKHANMNJG; // 0x18

	::System::Void _ctor(::System::String* LGPFJLLCMNP, ::System::String* HFPLNBJBMPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + GOKNHHEDGMM__CTOR_OFFSET))(this, LGPFJLLCMNP, HFPLNBJBMPB);
	}

	/*
	::System::Boolean Equals(::GOKNHHEDGMM AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GOKNHHEDGMM))((::PBYTE)hIl2Cpp + GOKNHHEDGMM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOKNHHEDGMM_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOKNHHEDGMM_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOKNHHEDGMM_TOSTRING_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOKNHHEDGMM_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOKNHHEDGMM_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOKNHHEDGMM_BAFJFFOCDAC_OFFSET))(this);
	}
};
