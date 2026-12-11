#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_ASYNCPANELENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xCCA8DA0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int AsyncPanelEntry_TypeDefinitionIndex = 15913;

	class AsyncPanelEntry : public ::System::Object
	{
	public:
		::System::String* luaClass; // 0x10
		::System::String* luaName; // 0x18
		::System::String* prefabPath; // 0x20
		::UnityEngine::RectTransform* parent; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ASYNCPANELENTRY__CTOR_OFFSET))(this);
		}
	};
}
