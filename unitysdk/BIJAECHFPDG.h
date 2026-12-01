#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Transform; }

#define BIJAECHFPDG__CTOR_OFFSET UNITYSDK_OFFSET(0x7E5A70)

inline static constexpr unsigned int BIJAECHFPDG_TypeDefinitionIndex = 97045;

struct alignas(8) BIJAECHFPDG
{
	::UnityEngine::Transform* CBDMOGKMJNH; // 0x10
	::System::Single CFBMCOACGNF; // 0x18
	::System::Single FIMDGCCLIJC; // 0x1C
	::System::Single EJGPHBOABCO; // 0x20
	::System::Single OBLDPCBHCMG; // 0x24
	::System::Single KHJHFHCGNEB; // 0x28
	::System::Single EJHMMCOHHAD; // 0x2C

	::System::Void _ctor(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single CFBMCOACGNF, ::System::Single FIMDGCCLIJC, ::System::Single EJGPHBOABCO, ::System::Single OBLDPCBHCMG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BIJAECHFPDG__CTOR_OFFSET))(this, CBDMOGKMJNH, CFBMCOACGNF, FIMDGCCLIJC, EJGPHBOABCO, OBLDPCBHCMG);
	}
};
