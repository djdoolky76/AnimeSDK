#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Material; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS28_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD956780)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS28_0__DOVECTOR_B__0_OFFSET UNITYSDK_OFFSET(0xD95E410)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS28_0__DOVECTOR_B__1_OFFSET UNITYSDK_OFFSET(0xD95E460)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass28_0_TypeDefinitionIndex = 58357;

	class ShortcutExtensions___c__DisplayClass28_0 : public ::System::Object
	{
	public:
		::System::String* property; // 0x10
		::UnityEngine::Material* target; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS28_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector4 _DOVector_b__0()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS28_0__DOVECTOR_B__0_OFFSET))(this);
		}

		::System::Void _DOVector_b__1(::UnityEngine::Vector4 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS28_0__DOVECTOR_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
