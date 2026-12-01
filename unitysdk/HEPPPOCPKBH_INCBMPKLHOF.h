#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define HEPPPOCPKBH_INCBMPKLHOF__CCTOR_OFFSET UNITYSDK_OFFSET(0x13033AA0)

inline static constexpr unsigned int HEPPPOCPKBH_INCBMPKLHOF_TypeDefinitionIndex = 53229;

struct alignas(4) HEPPPOCPKBH_INCBMPKLHOF
{
	static ::HEPPPOCPKBH_INCBMPKLHOF* StaticGet_KAKLNICLCAK()
	{
		return (::HEPPPOCPKBH_INCBMPKLHOF*)Il2CppClass::FromTypeDefinitionIndex(HEPPPOCPKBH_INCBMPKLHOF_TypeDefinitionIndex)->GetStaticField(0xD840);
	}
	::System::Int32 NPEBDKCKMOI; // 0x10
	::UnityEngine::Vector2 FAMHCMKDHNF; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HEPPPOCPKBH_INCBMPKLHOF__CCTOR_OFFSET))();
	}
};
