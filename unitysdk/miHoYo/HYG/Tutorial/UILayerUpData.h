#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_TUTORIAL_UILAYERUPDATA_GET_UIELEMENT_OFFSET UNITYSDK_OFFSET(0x8C26FA0)
#define MIHOYO_HYG_TUTORIAL_UILAYERUPDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C27060)
#define MIHOYO_HYG_TUTORIAL_UILAYERUPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8C26F90)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int UILayerUpData_TypeDefinitionIndex = 2070;

	class UILayerUpData : public ::System::Object
	{
	public:
		::System::UInt32 tutorialKey; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_UILAYERUPDATA__CTOR_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_uiElement()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_UILAYERUPDATA_GET_UIELEMENT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_UILAYERUPDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
