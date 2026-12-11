#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::UI { class MonoBaseCanvas; }

#define MIHOYO_HYG_UI_MONOBASECANVAS_INDENTBARDRAWER_AWAKE_OFFSET UNITYSDK_OFFSET(0x89E3FF0)
#define MIHOYO_HYG_UI_MONOBASECANVAS_INDENTBARDRAWER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x89E4520)
#define MIHOYO_HYG_UI_MONOBASECANVAS_INDENTBARDRAWER_ONGUI_OFFSET UNITYSDK_OFFSET(0x89E4200)
#define MIHOYO_HYG_UI_MONOBASECANVAS_INDENTBARDRAWER__CTOR_OFFSET UNITYSDK_OFFSET(0x89E4680)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoBaseCanvas_IndentBarDrawer_TypeDefinitionIndex = 20114;

	class MonoBaseCanvas_IndentBarDrawer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::UI::MonoBaseCanvas* owner; // 0x20
		::UnityEngine::Texture2D* _indentTexture; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_INDENTBARDRAWER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_INDENTBARDRAWER_AWAKE_OFFSET))(this);
		}

		::System::Void OnGUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_INDENTBARDRAWER_ONGUI_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOBASECANVAS_INDENTBARDRAWER_ONDESTROY_OFFSET))(this);
		}
	};
}
