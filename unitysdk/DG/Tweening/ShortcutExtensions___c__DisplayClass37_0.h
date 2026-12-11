#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS37_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD958960)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS37_0__DOLOCALMOVEX_B__0_OFFSET UNITYSDK_OFFSET(0xD95E900)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS37_0__DOLOCALMOVEX_B__1_OFFSET UNITYSDK_OFFSET(0xD95E950)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass37_0_TypeDefinitionIndex = 58366;

	class ShortcutExtensions___c__DisplayClass37_0 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS37_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOLocalMoveX_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS37_0__DOLOCALMOVEX_B__0_OFFSET))(this);
		}

		::System::Void _DOLocalMoveX_b__1(::UnityEngine::Vector3 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS37_0__DOLOCALMOVEX_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
