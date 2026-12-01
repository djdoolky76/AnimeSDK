#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define ALPNAABCJIC_ABIACIDKHNF_DPDIAIFNPEJ_OFFSET UNITYSDK_OFFSET(0x7AE250)
#define ALPNAABCJIC_ABIACIDKHNF__CCTOR_OFFSET UNITYSDK_OFFSET(0x146D0EB0)
#define ALPNAABCJIC_ABIACIDKHNF__CTOR_OFFSET UNITYSDK_OFFSET(0x7AE200)

inline static constexpr unsigned int ALPNAABCJIC_ABIACIDKHNF_TypeDefinitionIndex = 76799;

struct alignas(4) ALPNAABCJIC_ABIACIDKHNF
{
	static ::ALPNAABCJIC_ABIACIDKHNF* StaticGet_PKHLDEIKKNH()
	{
		return (::ALPNAABCJIC_ABIACIDKHNF*)Il2CppClass::FromTypeDefinitionIndex(ALPNAABCJIC_ABIACIDKHNF_TypeDefinitionIndex)->GetStaticField(0xD3B0);
	}
	::System::Boolean LHCEAEKOKNH; // 0x10
	::System::Boolean EMMCHBOEJLO; // 0x11
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector2 HHDGGNCIHBA; // 0x14
	::UnityEngine::Vector2 KOPMCDDPBEM; // 0x1C
	::UnityEngine::Vector3 KJCACKGPKJB; // 0x24
	::System::Single CIKCAGMCHPK; // 0x30

	::System::Void _ctor(::System::Boolean FGPMHNIAMBN, ::System::Boolean DMJNPKIKHAA, ::UnityEngine::Vector2 KOLCCAEPMLA, ::UnityEngine::Vector2 HPMKCCHNIMA, ::UnityEngine::Vector3 NHMAGAIEOOO, ::System::Single DHAIBEDGPID)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + ALPNAABCJIC_ABIACIDKHNF__CTOR_OFFSET))(this, FGPMHNIAMBN, DMJNPKIKHAA, KOLCCAEPMLA, HPMKCCHNIMA, NHMAGAIEOOO, DHAIBEDGPID);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALPNAABCJIC_ABIACIDKHNF__CCTOR_OFFSET))();
	}

	::System::Boolean DPDIAIFNPEJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPNAABCJIC_ABIACIDKHNF_DPDIAIFNPEJ_OFFSET))(this);
	}
};
