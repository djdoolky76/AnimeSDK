#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace UnityEngine { class Transform; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS43_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD955990)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS43_0__DOLOCALROTATEQUATERNION_B__0_OFFSET UNITYSDK_OFFSET(0xD95EC00)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS43_0__DOLOCALROTATEQUATERNION_B__1_OFFSET UNITYSDK_OFFSET(0xD95EC40)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass43_0_TypeDefinitionIndex = 58372;

	class ShortcutExtensions___c__DisplayClass43_0 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS43_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Quaternion _DOLocalRotateQuaternion_b__0()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS43_0__DOLOCALROTATEQUATERNION_B__0_OFFSET))(this);
		}

		::System::Void _DOLocalRotateQuaternion_b__1(::UnityEngine::Quaternion EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS43_0__DOLOCALROTATEQUATERNION_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
