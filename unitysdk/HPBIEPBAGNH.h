#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define HPBIEPBAGNH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7F50A0)
#define HPBIEPBAGNH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F5090)
#define HPBIEPBAGNH_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1601D170)
#define HPBIEPBAGNH_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1601D020)
#define HPBIEPBAGNH_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7F5160)
#define HPBIEPBAGNH_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7F5100)
#define HPBIEPBAGNH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1601D010)
#define HPBIEPBAGNH__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int HPBIEPBAGNH_TypeDefinitionIndex = 47312;

struct alignas(4) HPBIEPBAGNH
{
	static ::HPBIEPBAGNH* StaticGet_HCEHGMLFIBD()
	{
		return (::HPBIEPBAGNH*)Il2CppClass::FromTypeDefinitionIndex(HPBIEPBAGNH_TypeDefinitionIndex)->GetStaticField(0x12590);
	}
	::System::Int32 MDPPGHPBKDA; // 0x10
	::System::Int32 CKMDIGGOCPJ; // 0x14

	::System::Void _ctor(::System::Int32 LDCCKBNJNJI, ::System::Int32 DPHEBLBMOGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HPBIEPBAGNH__CTOR_OFFSET))(this, LDCCKBNJNJI, DPHEBLBMOGO);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPBIEPBAGNH__CCTOR_OFFSET))();
	}

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HPBIEPBAGNH_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	/*
	::System::Boolean Equals_1(::HPBIEPBAGNH AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HPBIEPBAGNH))((::PBYTE)hIl2Cpp + HPBIEPBAGNH_EQUALS_1_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::HPBIEPBAGNH BIEMAHMEEOM, ::HPBIEPBAGNH KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::HPBIEPBAGNH, ::HPBIEPBAGNH))((::PBYTE)hIl2Cpp + HPBIEPBAGNH_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBIEPBAGNH_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HPBIEPBAGNH_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::HPBIEPBAGNH BIEMAHMEEOM, ::HPBIEPBAGNH KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::HPBIEPBAGNH, ::HPBIEPBAGNH))((::PBYTE)hIl2Cpp + HPBIEPBAGNH_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/
};
