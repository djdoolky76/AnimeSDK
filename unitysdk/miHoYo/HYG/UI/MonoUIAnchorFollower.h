#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER_APPLYANCHOR_OFFSET UNITYSDK_OFFSET(0xC8A6DF0)
#define MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER_AWAKE_OFFSET UNITYSDK_OFFSET(0xC8A68E0)
#define MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER_CLEAR_OFFSET UNITYSDK_OFFSET(0xC8A69C0)
#define MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xC8A6A60)
#define MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER_REFRESH_OFFSET UNITYSDK_OFFSET(0xC8A6FA0)
#define MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER_SETTARGET_OFFSET UNITYSDK_OFFSET(0xC8A7260)
#define MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER__CCTOR_OFFSET UNITYSDK_OFFSET(0xC8A7210)
#define MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER__CTOR_OFFSET UNITYSDK_OFFSET(0xC8A7240)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoUIAnchorFollower_TypeDefinitionIndex = 14668;

	class MonoUIAnchorFollower : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet__worldCorners()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(MonoUIAnchorFollower_TypeDefinitionIndex)->GetStaticField(0xFBB8, 2);
		}
		::UnityEngine::RectTransform* _selfRect; // 0x20
		::UnityEngine::RectTransform* _targetRect; // 0x28
		::UnityEngine::RectTransform* _canvasRect; // 0x30
		::System::Single _ratioX; // 0x38
		::System::Single _ratioY; // 0x3C
		::UnityEngine::Vector3 _lastCorner0; // 0x40
		::UnityEngine::Vector3 _lastCorner2; // 0x4C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER_AWAKE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER_CLEAR_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER_REFRESH_OFFSET))(this);
		}

		::System::Void ApplyAnchor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER_APPLYANCHOR_OFFSET))(this);
		}

		::System::Void SetTarget(::UnityEngine::RectTransform* A370F9E8F1C57E6F, ::UnityEngine::RectTransform* B65858C586E69DBA, ::System::Single FA7100D8521CD8BF, ::System::Single B118A161501EC47F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOUIANCHORFOLLOWER_SETTARGET_OFFSET))(this, A370F9E8F1C57E6F, B65858C586E69DBA, FA7100D8521CD8BF, B118A161501EC47F);
		}
	};
}
