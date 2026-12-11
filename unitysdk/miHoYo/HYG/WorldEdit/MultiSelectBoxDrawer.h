#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_WORLDEDIT_MULTISELECTBOXDRAWER_GET_WHITE_OFFSET UNITYSDK_OFFSET(0xD041780)
#define MIHOYO_HYG_WORLDEDIT_MULTISELECTBOXDRAWER_ONGUI_OFFSET UNITYSDK_OFFSET(0xD041130)
#define MIHOYO_HYG_WORLDEDIT_MULTISELECTBOXDRAWER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD041110)
#define MIHOYO_HYG_WORLDEDIT_MULTISELECTBOXDRAWER__CTOR_OFFSET UNITYSDK_OFFSET(0xD0410F0)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int MultiSelectBoxDrawer_TypeDefinitionIndex = 1801;

	class MultiSelectBoxDrawer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::Texture2D** StaticGet__white()
		{
			return (::UnityEngine::Texture2D**)Il2CppClass::FromTypeDefinitionIndex(MultiSelectBoxDrawer_TypeDefinitionIndex)->GetStaticField(0x10618, 2);
		}
		static ::UnityEngine::Color* StaticGet_kFill()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(MultiSelectBoxDrawer_TypeDefinitionIndex)->GetStaticField(0x9138, 1);
		}
		static ::UnityEngine::Color* StaticGet_kBorder()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(MultiSelectBoxDrawer_TypeDefinitionIndex)->GetStaticField(0x9148, 1);
		}
		// static const ::System::Single kBorderPx; // 0x0
		::System::Boolean visible; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 startScreen; // 0x24
		::UnityEngine::Vector2 curScreen; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_MULTISELECTBOXDRAWER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_MULTISELECTBOXDRAWER__CCTOR_OFFSET))();
		}

		::System::Void OnGUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_MULTISELECTBOXDRAWER_ONGUI_OFFSET))(this);
		}

		static ::UnityEngine::Texture2D* get_White()
		{
			return ((::UnityEngine::Texture2D*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_MULTISELECTBOXDRAWER_GET_WHITE_OFFSET))();
		}
	};
}
