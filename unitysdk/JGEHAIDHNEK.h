#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define JGEHAIDHNEK_EQUALS_OFFSET UNITYSDK_OFFSET(0x603890)
#define JGEHAIDHNEK_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0xFECE640)
#define JGEHAIDHNEK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x603970)
#define JGEHAIDHNEK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x6039C0)
#define JGEHAIDHNEK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x603A20)
#define JGEHAIDHNEK_PAHJGAJIPPK_OFFSET UNITYSDK_OFFSET(0x603AD0)
#define JGEHAIDHNEK_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x603A80)
#define JGEHAIDHNEK__CCTOR_OFFSET UNITYSDK_OFFSET(0xFECE520)
#define JGEHAIDHNEK__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int JGEHAIDHNEK_TypeDefinitionIndex = 83465;

struct alignas(4) JGEHAIDHNEK
{
	static ::JGEHAIDHNEK* StaticGet_KGAFADPIPCL()
	{
		return (::JGEHAIDHNEK*)Il2CppClass::FromTypeDefinitionIndex(JGEHAIDHNEK_TypeDefinitionIndex)->GetStaticField(0xB610);
	}
	::System::Int32 CJDHHKACOIJ; // 0x10
	::System::Int32 DJCMEDDLDCL; // 0x14

	::System::Void _ctor(::System::Int32 CJDHHKACOIJ, ::System::Int32 DJCMEDDLDCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JGEHAIDHNEK__CTOR_OFFSET))(this, CJDHHKACOIJ, DJCMEDDLDCL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGEHAIDHNEK__CCTOR_OFFSET))();
	}

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JGEHAIDHNEK_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEHAIDHNEK_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JGEHAIDHNEK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEHAIDHNEK_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEHAIDHNEK_PFNHGPFCJCD_OFFSET))(this);
	}

	/*
	static ::JGEHAIDHNEK FCMCFAJKCED(::System::Int32 KMMNBOOOHNK)
	{
		return ((::JGEHAIDHNEK(*)(::System::Int32))((::PBYTE)hIl2Cpp + JGEHAIDHNEK_FCMCFAJKCED_OFFSET))(KMMNBOOOHNK);
	}
	*/

	/*
	::System::Boolean PAHJGAJIPPK(::JGEHAIDHNEK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JGEHAIDHNEK))((::PBYTE)hIl2Cpp + JGEHAIDHNEK_PAHJGAJIPPK_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
