#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tutorial/GestureType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALGESTURE_GET_UIELEMENT_OFFSET UNITYSDK_OFFSET(0x85A1300)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGESTURE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85A11C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALGESTURE__CTOR_OFFSET UNITYSDK_OFFSET(0x85A11B0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialGesture_TypeDefinitionIndex = 77;

	class TutorialGesture : public ::System::Object
	{
	public:
		::System::UInt32 tutorialKey; // 0x10
		::System::Boolean useBigFinger; // 0x14
		::System::Boolean flipFinger; // 0x15
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::Tutorial::GestureType type; // 0x18
		::UnityEngine::Vector3 offset; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGESTURE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGESTURE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::UnityEngine::RectTransform* get_uiElement()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALGESTURE_GET_UIELEMENT_OFFSET))(this);
		}
	};
}
