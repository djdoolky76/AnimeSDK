#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine::UI { class Button; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR_MENUBUTTONENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F3EB0)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabToPngIconPrefabSelector_MenuButtonEntry_TypeDefinitionIndex = 524;

	class PrefabToPngIconPrefabSelector_MenuButtonEntry : public ::System::Object
	{
	public:
		::System::String* menuPath; // 0x10
		::UnityEngine::UI::Button* button; // 0x18
		::System::String* label; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGICONPREFABSELECTOR_MENUBUTTONENTRY__CTOR_OFFSET))(this);
		}
	};
}
