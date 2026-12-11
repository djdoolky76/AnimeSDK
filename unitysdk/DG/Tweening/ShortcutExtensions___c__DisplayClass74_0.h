#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace UnityEngine { class Transform; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS74_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD952D50)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS74_0__DOBLENDABLEROTATEBY_B__0_OFFSET UNITYSDK_OFFSET(0xD960980)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS74_0__DOBLENDABLEROTATEBY_B__1_OFFSET UNITYSDK_OFFSET(0xD960990)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass74_0_TypeDefinitionIndex = 58401;

	class ShortcutExtensions___c__DisplayClass74_0 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* target; // 0x10
		::UnityEngine::Quaternion to; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS74_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Quaternion _DOBlendableRotateBy_b__0()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS74_0__DOBLENDABLEROTATEBY_B__0_OFFSET))(this);
		}

		::System::Void _DOBlendableRotateBy_b__1(::UnityEngine::Quaternion EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS74_0__DOBLENDABLEROTATEBY_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
