#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS76_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD954A80)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS76_0__DOBLENDABLEPUNCHROTATION_B__0_OFFSET UNITYSDK_OFFSET(0xD9614E0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS76_0__DOBLENDABLEPUNCHROTATION_B__1_OFFSET UNITYSDK_OFFSET(0xD961500)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass76_0_TypeDefinitionIndex = 58403;

	class ShortcutExtensions___c__DisplayClass76_0 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* target; // 0x10
		::UnityEngine::Vector3 to; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS76_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOBlendablePunchRotation_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS76_0__DOBLENDABLEPUNCHROTATION_B__0_OFFSET))(this);
		}

		::System::Void _DOBlendablePunchRotation_b__1(::UnityEngine::Vector3 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS76_0__DOBLENDABLEPUNCHROTATION_B__1_OFFSET))(this, EA22924C70403BEB);
		}
	};
}
