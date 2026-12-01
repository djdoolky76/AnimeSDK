#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define DKAHMJEBGDB__CCTOR_OFFSET UNITYSDK_OFFSET(0x17663790)
#define DKAHMJEBGDB__CTOR_OFFSET UNITYSDK_OFFSET(0x8286E0)

inline static constexpr unsigned int DKAHMJEBGDB_TypeDefinitionIndex = 41074;

struct alignas(8) DKAHMJEBGDB
{
	static ::System::UInt32* StaticGet_PEBDBLDGGHJ()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(DKAHMJEBGDB_TypeDefinitionIndex)->GetStaticField(0xFA80);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::Single EOMLIECCJFC; // 0x18
	::System::Int32 EIHLHAHOKEK; // 0x1C
	::System::UInt32 JDMCFODPGLM; // 0x20

	::System::Void _ctor(::System::String* GDNBCIDDGGF, ::System::Single NEOEJNKGHNG, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + DKAHMJEBGDB__CTOR_OFFSET))(this, GDNBCIDDGGF, NEOEJNKGHNG, IBCFHHIGMCB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKAHMJEBGDB__CCTOR_OFFSET))();
	}
};
