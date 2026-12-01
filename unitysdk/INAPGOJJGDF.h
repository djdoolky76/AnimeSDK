#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/ONLKCNNAGKP.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define INAPGOJJGDF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1623E170)
#define INAPGOJJGDF__CTOR_OFFSET UNITYSDK_OFFSET(0x7F7D60)

inline static constexpr unsigned int INAPGOJJGDF_TypeDefinitionIndex = 41291;

struct alignas(8) INAPGOJJGDF
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(INAPGOJJGDF_TypeDefinitionIndex)->GetStaticField(0x48300);
	}
	static ::System::UInt32* StaticGet_PEBDBLDGGHJ()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(INAPGOJJGDF_TypeDefinitionIndex)->GetStaticField(0x11AD0);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::Int32 EIHLHAHOKEK; // 0x18
	::System::UInt32 JDMCFODPGLM; // 0x1C
	::ONLKCNNAGKP OILDCPCNNGM; // 0x20
	::System::Byte _padding0[0x4];
	::MoleMole::EntityHandle NFPOOGJFKPK; // 0x28

	::System::Void _ctor(::System::String* GDNBCIDDGGF, ::System::Int32 IBCFHHIGMCB, ::ONLKCNNAGKP EDLHIBBHHIK, ::MoleMole::Battle::Entity* HMGLGOELLAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::ONLKCNNAGKP, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + INAPGOJJGDF__CTOR_OFFSET))(this, GDNBCIDDGGF, IBCFHHIGMCB, EDLHIBBHHIK, HMGLGOELLAA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INAPGOJJGDF__CCTOR_OFFSET))();
	}
};
