#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Object; }

#define JBHDEJCFDLF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7B4270)
#define JBHDEJCFDLF_EQUALS_OFFSET UNITYSDK_OFFSET(0x7B4240)
#define JBHDEJCFDLF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7B4360)
#define JBHDEJCFDLF_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7B44F0)
#define JBHDEJCFDLF_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7B4480)
#define JBHDEJCFDLF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1485FC80)
#define JBHDEJCFDLF__CTOR_OFFSET UNITYSDK_OFFSET(0x7B4210)

inline static constexpr unsigned int JBHDEJCFDLF_TypeDefinitionIndex = 55707;

struct alignas(4) JBHDEJCFDLF
{
	static ::JBHDEJCFDLF* StaticGet_PKHLDEIKKNH()
	{
		return (::JBHDEJCFDLF*)Il2CppClass::FromTypeDefinitionIndex(JBHDEJCFDLF_TypeDefinitionIndex)->GetStaticField(0xDA00);
	}
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Boolean AAFCBDGDECJ; // 0x11
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector2 HOMDODNJIPH; // 0x14
	::System::Single KJCACKGPKJB; // 0x1C
	::System::Single POMECKGHOEM; // 0x20

	::System::Void _ctor(::System::Boolean BBBBADHKIJJ, ::UnityEngine::Vector2 CFFLNEPIGOE, ::System::Single NHMAGAIEOOO, ::System::Single NAGDKDFCLKB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JBHDEJCFDLF__CTOR_OFFSET))(this, BBBBADHKIJJ, CFFLNEPIGOE, NHMAGAIEOOO, NAGDKDFCLKB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBHDEJCFDLF__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::JBHDEJCFDLF AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBHDEJCFDLF))((::PBYTE)hIl2Cpp + JBHDEJCFDLF_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JBHDEJCFDLF_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHDEJCFDLF_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHDEJCFDLF_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JBHDEJCFDLF_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
