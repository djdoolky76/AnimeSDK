#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS59_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD955DA0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS59_0__DOSHAKESCALE_B__0_OFFSET UNITYSDK_OFFSET(0xD95F6A0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS59_0__DOSHAKESCALE_B__1_OFFSET UNITYSDK_OFFSET(0xD95F6F0)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass59_0_TypeDefinitionIndex = 58386;

	class ShortcutExtensions___c__DisplayClass59_0 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS59_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOShakeScale_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS59_0__DOSHAKESCALE_B__0_OFFSET))(this);
		}

		::System::Void _DOShakeScale_b__1(::UnityEngine::Vector3 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS59_0__DOSHAKESCALE_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
