#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS55_0__CTOR_OFFSET UNITYSDK_OFFSET(0x216505D0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS55_0__DOPUNCHPOSITION_B__0_OFFSET UNITYSDK_OFFSET(0x216505E0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS55_0__DOPUNCHPOSITION_B__1_OFFSET UNITYSDK_OFFSET(0x21650630)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass55_0_TypeDefinitionIndex = 28845;

	class ShortcutExtensions___c__DisplayClass55_0 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS55_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOPunchPosition_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS55_0__DOPUNCHPOSITION_B__0_OFFSET))(this);
		}

		::System::Void _DOPunchPosition_b__1(::UnityEngine::Vector3 x)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS55_0__DOPUNCHPOSITION_B__1_OFFSET))(this, x);
		}
	};
}
