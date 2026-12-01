#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define FIHMLNGNEAG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x873690)
#define FIHMLNGNEAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8735A0)
#define FIHMLNGNEAG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8736A0)
#define FIHMLNGNEAG_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x8736B0)
#define FIHMLNGNEAG_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x873720)
#define FIHMLNGNEAG__CTOR_OFFSET UNITYSDK_OFFSET(0x873560)

inline static constexpr unsigned int FIHMLNGNEAG_TypeDefinitionIndex = 94814;

struct alignas(8) FIHMLNGNEAG
{
	::System::Boolean AAFCBDGDECJ; // 0x10
	::System::Byte _padding0[0x7];
	::System::String* BDMMLPBOEJD; // 0x18
	::System::String* ENEANPMOIHD; // 0x20

	::System::Void _ctor(::System::Boolean BBBBADHKIJJ, ::System::String* KJIIBBPFBAG, ::System::String* HMJKMCCHIHJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FIHMLNGNEAG__CTOR_OFFSET))(this, BBBBADHKIJJ, KJIIBBPFBAG, HMJKMCCHIHJ);
	}

	/*
	::System::Boolean Equals(::FIHMLNGNEAG AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::FIHMLNGNEAG))((::PBYTE)hIl2Cpp + FIHMLNGNEAG_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FIHMLNGNEAG_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIHMLNGNEAG_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FIHMLNGNEAG_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIHMLNGNEAG_KFOEDOONLKE_OFFSET))(this);
	}
};
