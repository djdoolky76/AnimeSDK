#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define IDDBFBHLGLD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x853970)
#define IDDBFBHLGLD_EQUALS_OFFSET UNITYSDK_OFFSET(0x853900)
#define IDDBFBHLGLD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x853980)
#define IDDBFBHLGLD_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x853A30)
#define IDDBFBHLGLD_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x8539D0)
#define IDDBFBHLGLD__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A29190)
#define IDDBFBHLGLD__CTOR_OFFSET UNITYSDK_OFFSET(0x8538F0)

inline static constexpr unsigned int IDDBFBHLGLD_TypeDefinitionIndex = 92347;

struct alignas(4) IDDBFBHLGLD
{
	static ::IDDBFBHLGLD* StaticGet_PKHLDEIKKNH()
	{
		return (::IDDBFBHLGLD*)Il2CppClass::FromTypeDefinitionIndex(IDDBFBHLGLD_TypeDefinitionIndex)->GetStaticField(0xF640);
	}
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Boolean AAFCBDGDECJ; // 0x11

	::System::Void _ctor(::System::Boolean BBBBADHKIJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IDDBFBHLGLD__CTOR_OFFSET))(this, BBBBADHKIJJ);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDDBFBHLGLD__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::IDDBFBHLGLD AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::IDDBFBHLGLD))((::PBYTE)hIl2Cpp + IDDBFBHLGLD_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IDDBFBHLGLD_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDBFBHLGLD_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDBFBHLGLD_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IDDBFBHLGLD_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
