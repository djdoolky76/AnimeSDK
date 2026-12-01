#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIHMLNGNEAG.h"
#include "unitysdk/GLDGHALKDGA.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define PCFKIOPJFAP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x75DC20)
#define PCFKIOPJFAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x75DAD0)
#define PCFKIOPJFAP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x75DC30)
#define PCFKIOPJFAP_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x75DD60)
#define PCFKIOPJFAP_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x75DCF0)
#define PCFKIOPJFAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x13106990)
#define PCFKIOPJFAP__CTOR_OFFSET UNITYSDK_OFFSET(0x75DAB0)

inline static constexpr unsigned int PCFKIOPJFAP_TypeDefinitionIndex = 81508;

struct alignas(4) PCFKIOPJFAP
{
	static ::PCFKIOPJFAP* StaticGet_PKHLDEIKKNH()
	{
		return (::PCFKIOPJFAP*)Il2CppClass::FromTypeDefinitionIndex(PCFKIOPJFAP_TypeDefinitionIndex)->GetStaticField(0x53FC0);
	}
	::System::Boolean PFOFGMLJHFP; // 0x10
	::GLDGHALKDGA MIGEJFFOLIJ; // 0x11
	::System::Byte _padding0[0x3];
	::FIHMLNGNEAG LELGEPPHGPH; // 0x18

	::System::Void _ctor(::GLDGHALKDGA& BJHEMCAHKIE, ::FIHMLNGNEAG& BFJCENDOFFG)
	{
		return ((::System::Void(*)(::PVOID, ::GLDGHALKDGA&, ::FIHMLNGNEAG&))((::PBYTE)hIl2Cpp + PCFKIOPJFAP__CTOR_OFFSET))(this, BJHEMCAHKIE, BFJCENDOFFG);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCFKIOPJFAP__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::PCFKIOPJFAP AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PCFKIOPJFAP))((::PBYTE)hIl2Cpp + PCFKIOPJFAP_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PCFKIOPJFAP_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFKIOPJFAP_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFKIOPJFAP_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PCFKIOPJFAP_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
