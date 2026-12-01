#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONCPJAKLIDN.h"
#include "unitysdk/System/ValueType.h"

class EHJNCIOEODB;

#define EKHOBDNNDGP_DKPEDLGGEJK_OFFSET UNITYSDK_OFFSET(0x81C0D0)
#define EKHOBDNNDGP__CCTOR_OFFSET UNITYSDK_OFFSET(0x17108480)
#define EKHOBDNNDGP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81C0C0)
#define EKHOBDNNDGP__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int EKHOBDNNDGP_TypeDefinitionIndex = 61312;

struct alignas(4) EKHOBDNNDGP
{
	static ::EKHOBDNNDGP* StaticGet_PAJFIBDFCFJ()
	{
		return (::EKHOBDNNDGP*)Il2CppClass::FromTypeDefinitionIndex(EKHOBDNNDGP_TypeDefinitionIndex)->GetStaticField(0x10D80);
	}
	static ::EKHOBDNNDGP* StaticGet_JDDIFFAOCJI()
	{
		return (::EKHOBDNNDGP*)Il2CppClass::FromTypeDefinitionIndex(EKHOBDNNDGP_TypeDefinitionIndex)->GetStaticField(0x10D88);
	}
	static ::EKHOBDNNDGP* StaticGet_HFANOJAFCOJ()
	{
		return (::EKHOBDNNDGP*)Il2CppClass::FromTypeDefinitionIndex(EKHOBDNNDGP_TypeDefinitionIndex)->GetStaticField(0x10D90);
	}
	::System::Int32 JOCEBJFKJFO; // 0x10
	::ONCPJAKLIDN FFAODNOEDIH; // 0x14

	::System::Void _ctor(::System::Int32 NLNMPJOJNGE, ::ONCPJAKLIDN CDHOFENHOJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::ONCPJAKLIDN))((::PBYTE)hIl2Cpp + EKHOBDNNDGP__CTOR_OFFSET))(this, NLNMPJOJNGE, CDHOFENHOJJ);
	}

	::System::Void _ctor_1(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EKHOBDNNDGP__CTOR_1_OFFSET))(this, NLNMPJOJNGE);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EKHOBDNNDGP__CCTOR_OFFSET))();
	}

	::EHJNCIOEODB* DKPEDLGGEJK()
	{
		return ((::EHJNCIOEODB*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKHOBDNNDGP_DKPEDLGGEJK_OFFSET))(this);
	}
};
