#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define KPOLKIOJGIJ_ACGNGHGFHHM_OFFSET UNITYSDK_OFFSET(0x84C4B0)
#define KPOLKIOJGIJ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x84C480)
#define KPOLKIOJGIJ__CTOR_2_OFFSET UNITYSDK_OFFSET(0x84C4A0)
#define KPOLKIOJGIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x84C460)

inline static constexpr unsigned int KPOLKIOJGIJ_TypeDefinitionIndex = 77675;

struct alignas(8) KPOLKIOJGIJ
{
	::UnityEngine::Transform* KACNNMCEOBJ; // 0x10
	::System::String* DDGHBKGFGIM; // 0x18
	::System::String* MNNJJOJBIAM; // 0x20
	::System::String* APCJPMFHDOP; // 0x28

	::System::Void _ctor(::UnityEngine::Transform* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + KPOLKIOJGIJ__CTOR_OFFSET))(this, FLMBHOFPEPN);
	}

	::System::Void _ctor_1(::System::String* IOMCLNDFCOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KPOLKIOJGIJ__CTOR_1_OFFSET))(this, IOMCLNDFCOE);
	}

	::System::Void _ctor_2(::System::String* CFEIAEOBBKC, ::System::String* LOFDDLEGHFI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + KPOLKIOJGIJ__CTOR_2_OFFSET))(this, CFEIAEOBBKC, LOFDDLEGHFI);
	}

	::System::Boolean ACGNGHGFHHM(::UnityEngine::EventSystems::RaycastResult IPONNFJIBCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::EventSystems::RaycastResult))((::PBYTE)hIl2Cpp + KPOLKIOJGIJ_ACGNGHGFHHM_OFFSET))(this, IPONNFJIBCF);
	}
};
