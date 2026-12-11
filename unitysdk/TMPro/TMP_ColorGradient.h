#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TMPro/ColorMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define TMPRO_TMP_COLORGRADIENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F5F7D0)
#define TMPRO_TMP_COLORGRADIENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14F5F7E0)
#define TMPRO_TMP_COLORGRADIENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14F5F880)
#define TMPRO_TMP_COLORGRADIENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14F5F750)

namespace TMPro
{
	inline static constexpr unsigned int TMP_ColorGradient_TypeDefinitionIndex = 55633;

	class TMP_ColorGradient : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::UnityEngine::Color* StaticGet_k_DefaultColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(TMP_ColorGradient_TypeDefinitionIndex)->GetStaticField(0xC284, 1);
		}
		// static const ::TMPro::ColorMode k_DefaultColorMode = 0x3; // 0x0
		::TMPro::ColorMode colorMode; // 0x18
		::UnityEngine::Color topLeft; // 0x1C
		::UnityEngine::Color topRight; // 0x2C
		::UnityEngine::Color bottomLeft; // 0x3C
		::UnityEngine::Color bottomRight; // 0x4C

		::System::Void _ctor(::UnityEngine::Color F285821D42B9BC9B, ::UnityEngine::Color E54EE74E449A60C2, ::UnityEngine::Color E01228F33F20DC47, ::UnityEngine::Color AAC5051BEA6B66F4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + TMPRO_TMP_COLORGRADIENT__CTOR_OFFSET))(this, F285821D42B9BC9B, E54EE74E449A60C2, E01228F33F20DC47, AAC5051BEA6B66F4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + TMPRO_TMP_COLORGRADIENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_COLORGRADIENT__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + TMPRO_TMP_COLORGRADIENT__CTOR_2_OFFSET))(this, E82EDB15B6C516A7);
		}
	};
}
