#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Texture; }

#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_E94400D7AB1C8C0F_B88A3344530C17BD_OFFSET UNITYSDK_OFFSET(0xC1EFE50)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC1EFE00)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC1EFE40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TextureStreamingDebugger_E94400D7AB1C8C0F_TypeDefinitionIndex = 11920;

	class TextureStreamingDebugger_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::TextureStreamingDebugger_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::TextureStreamingDebugger_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(TextureStreamingDebugger_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xEEF0, 2);
		}
		static ::System::Func_2<::UnityEngine::Texture*, ::System::Boolean>** StaticGet_EFC3298D4B55B185()
		{
			return (::System::Func_2<::UnityEngine::Texture*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(TextureStreamingDebugger_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xEEF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Boolean B88A3344530C17BD(::UnityEngine::Texture* F9EA9852BE79F52C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_E94400D7AB1C8C0F_B88A3344530C17BD_OFFSET))(this, F9EA9852BE79F52C);
		}
	};
}
