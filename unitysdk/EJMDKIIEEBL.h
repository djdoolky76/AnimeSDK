#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define EJMDKIIEEBL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7A5EF0)
#define EJMDKIIEEBL_EQUALS_OFFSET UNITYSDK_OFFSET(0x7A5DF0)
#define EJMDKIIEEBL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7A5F00)
#define EJMDKIIEEBL_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7A5F80)
#define EJMDKIIEEBL_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7A5F10)
#define EJMDKIIEEBL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14463B70)
#define EJMDKIIEEBL__CTOR_OFFSET UNITYSDK_OFFSET(0x7A5DC0)

inline static constexpr unsigned int EJMDKIIEEBL_TypeDefinitionIndex = 75575;

struct alignas(8) EJMDKIIEEBL
{
	static ::EJMDKIIEEBL* StaticGet_PKHLDEIKKNH()
	{
		return (::EJMDKIIEEBL*)Il2CppClass::FromTypeDefinitionIndex(EJMDKIIEEBL_TypeDefinitionIndex)->GetStaticField(0x54FF0);
	}
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Boolean AAFCBDGDECJ; // 0x11
	::System::Byte _padding0[0x6];
	::System::String* KDGPCCAAGEH; // 0x18
	::System::Boolean PEKAEHNLCEI; // 0x20

	::System::Void _ctor(::System::Boolean BBBBADHKIJJ, ::System::String* AGKLFNLOCHN, ::System::Boolean HPMGPIGEMGA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + EJMDKIIEEBL__CTOR_OFFSET))(this, BBBBADHKIJJ, AGKLFNLOCHN, HPMGPIGEMGA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EJMDKIIEEBL__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::EJMDKIIEEBL AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::EJMDKIIEEBL))((::PBYTE)hIl2Cpp + EJMDKIIEEBL_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EJMDKIIEEBL_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMDKIIEEBL_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMDKIIEEBL_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EJMDKIIEEBL_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
