#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_BOATINGROUTEEDITORMONO__CTOR_OFFSET UNITYSDK_OFFSET(0xC8FE870)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BoatingRouteEditorMono_TypeDefinitionIndex = 14831;

	class BoatingRouteEditorMono : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 routeId; // 0x20
		::System::Single durationSeconds; // 0x24
		::System::String* description; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* controlPoints; // 0x30
		::UnityEngine::Color pointColor; // 0x38
		::UnityEngine::Color lineColor; // 0x48
		::System::Int32 previewSamples; // 0x58
		::System::Single pointGizmoRadius; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTEEDITORMONO__CTOR_OFFSET))(this);
		}
	};
}
