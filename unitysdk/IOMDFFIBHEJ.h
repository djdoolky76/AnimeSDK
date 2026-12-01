#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }

#define IOMDFFIBHEJ_ENPMCNNEGAC_OFFSET UNITYSDK_OFFSET(0x16701410)
#define IOMDFFIBHEJ_HOAOLDPKDIK_OFFSET UNITYSDK_OFFSET(0x16701460)
#define IOMDFFIBHEJ_KBFBCHBAIPI_OFFSET UNITYSDK_OFFSET(0x167013A0)
#define IOMDFFIBHEJ_KKHICDLIMMN_OFFSET UNITYSDK_OFFSET(0x167014B0)
#define IOMDFFIBHEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16701330)

inline static constexpr unsigned int IOMDFFIBHEJ_TypeDefinitionIndex = 74829;

class IOMDFFIBHEJ : public ::System::Object
{
public:
	::UnityEngine::RectTransform* LPPHMMFGKPJ; // 0x10
	::UnityEngine::Vector2 NMLNDEEPANB; // 0x18
	::System::Int32 GJGFHPPHHPE; // 0x20
	::UnityEngine::Vector2 JIFNNEFDEOE; // 0x24
	::System::Single NDGKDGKDLJL; // 0x2C

	::System::Void _ctor(::UnityEngine::RectTransform* BFFBGAGACJL, ::System::Int32 GJGFHPPHHPE, ::UnityEngine::Vector2 JIFNNEFDEOE, ::System::Single NDGKDGKDLJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Int32, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + IOMDFFIBHEJ__CTOR_OFFSET))(this, BFFBGAGACJL, GJGFHPPHHPE, JIFNNEFDEOE, NDGKDGKDLJL);
	}

	::System::Void ENPMCNNEGAC(::System::Int32 GJGFHPPHHPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IOMDFFIBHEJ_ENPMCNNEGAC_OFFSET))(this, GJGFHPPHHPE);
	}

	::System::Void KBFBCHBAIPI(::UnityEngine::Vector2 JIFNNEFDEOE, ::System::Single NDGKDGKDLJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + IOMDFFIBHEJ_KBFBCHBAIPI_OFFSET))(this, JIFNNEFDEOE, NDGKDGKDLJL);
	}

	::System::Void HOAOLDPKDIK(::UnityEngine::Vector2 NMLNDEEPANB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + IOMDFFIBHEJ_HOAOLDPKDIK_OFFSET))(this, NMLNDEEPANB);
	}

	::UnityEngine::Vector2 KKHICDLIMMN(::System::Int32 BIOCAHKFBAA, ::UnityEngine::RectTransform* CEDHKPOKMKM)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + IOMDFFIBHEJ_KKHICDLIMMN_OFFSET))(this, BIOCAHKFBAA, CEDHKPOKMKM);
	}
};
