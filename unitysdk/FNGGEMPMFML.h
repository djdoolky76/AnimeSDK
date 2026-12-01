#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define FNGGEMPMFML__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CF2620)
#define FNGGEMPMFML__CTOR_OFFSET UNITYSDK_OFFSET(0x7EC750)

inline static constexpr unsigned int FNGGEMPMFML_TypeDefinitionIndex = 86910;

struct alignas(4) FNGGEMPMFML
{
	static ::FNGGEMPMFML* StaticGet_PLBPKNNCPKP()
	{
		return (::FNGGEMPMFML*)Il2CppClass::FromTypeDefinitionIndex(FNGGEMPMFML_TypeDefinitionIndex)->GetStaticField(0xF000);
	}
	::UnityEngine::Vector3 AEGJACPEOBI; // 0x10
	::UnityEngine::Vector3 KOJOGEIJCOL; // 0x1C
	::UnityEngine::Vector3 LFNGCGMMHGK; // 0x28

	::System::Void _ctor(::UnityEngine::Vector3 AEGJACPEOBI, ::UnityEngine::Vector3 LFNGCGMMHGK, ::UnityEngine::Vector3 KOJOGEIJCOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FNGGEMPMFML__CTOR_OFFSET))(this, AEGJACPEOBI, LFNGCGMMHGK, KOJOGEIJCOL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNGGEMPMFML__CCTOR_OFFSET))();
	}
};
