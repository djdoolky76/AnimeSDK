#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FIHMLNGNEAG.h"

namespace System { class Object; }
namespace System { class String; }

#define EDDIHOIPCNP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x756160)
#define EDDIHOIPCNP_EQUALS_OFFSET UNITYSDK_OFFSET(0x756130)
#define EDDIHOIPCNP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x756250)
#define EDDIHOIPCNP_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x756260)
#define EDDIHOIPCNP_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7562D0)
#define EDDIHOIPCNP__CCTOR_OFFSET UNITYSDK_OFFSET(0x12F08830)
#define EDDIHOIPCNP__CTOR_OFFSET UNITYSDK_OFFSET(0x7560D0)

inline static constexpr unsigned int EDDIHOIPCNP_TypeDefinitionIndex = 72920;

struct alignas(8) EDDIHOIPCNP
{
	static ::EDDIHOIPCNP* StaticGet_PKHLDEIKKNH()
	{
		return (::EDDIHOIPCNP*)Il2CppClass::FromTypeDefinitionIndex(EDDIHOIPCNP_TypeDefinitionIndex)->GetStaticField(0x55920);
	}
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Boolean AAFCBDGDECJ; // 0x11
	::System::Byte _padding0[0x6];
	::System::String* BDMMLPBOEJD; // 0x18
	::System::String* ENEANPMOIHD; // 0x20
	::System::UInt32 FPOFKFNAICH; // 0x28

	::System::Void _ctor(::FIHMLNGNEAG& KDGLIEKCDJB, ::System::UInt32 EDFDJADHMJA)
	{
		return ((::System::Void(*)(::PVOID, ::FIHMLNGNEAG&, ::System::UInt32))((::PBYTE)hIl2Cpp + EDDIHOIPCNP__CTOR_OFFSET))(this, KDGLIEKCDJB, EDFDJADHMJA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDDIHOIPCNP__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::EDDIHOIPCNP AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::EDDIHOIPCNP))((::PBYTE)hIl2Cpp + EDDIHOIPCNP_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EDDIHOIPCNP_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDIHOIPCNP_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EDDIHOIPCNP_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDIHOIPCNP_KFOEDOONLKE_OFFSET))(this);
	}
};
