#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define BENEGCCHALO__CCTOR_OFFSET UNITYSDK_OFFSET(0x16A59630)

inline static constexpr unsigned int BENEGCCHALO_TypeDefinitionIndex = 94834;

struct alignas(4) BENEGCCHALO
{
	static ::BENEGCCHALO* StaticGet_KLCHKODOJCF()
	{
		return (::BENEGCCHALO*)Il2CppClass::FromTypeDefinitionIndex(BENEGCCHALO_TypeDefinitionIndex)->GetStaticField(0x14890);
	}
	::UnityEngine::Vector2 EJLDAGJGLOO; // 0x10
	::UnityEngine::Vector2 KNOCMFOJMAK; // 0x18
	::UnityEngine::Vector2 CODIKNFNOCH; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BENEGCCHALO__CCTOR_OFFSET))();
	}
};
