#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }

#define GCCAGBPGEMG_MGGCOAEGJKC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x788300)
#define GCCAGBPGEMG_MGGCOAEGJKC_EQUALS_OFFSET UNITYSDK_OFFSET(0x7881A0)
#define GCCAGBPGEMG_MGGCOAEGJKC_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x788310)

inline static constexpr unsigned int GCCAGBPGEMG_MGGCOAEGJKC_TypeDefinitionIndex = 81392;

struct alignas(8) GCCAGBPGEMG_MGGCOAEGJKC
{
	::System::Nullable_1<::UnityEngine::Vector3> JNMOPPJAKKJ; // 0x10
	::System::Byte _padding0[0x8];
	::System::Int32 KBPEEHNNCKJ; // 0x20

	/*
	::System::Boolean Equals(::GCCAGBPGEMG_MGGCOAEGJKC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GCCAGBPGEMG_MGGCOAEGJKC))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_MGGCOAEGJKC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_MGGCOAEGJKC_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_MGGCOAEGJKC_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
