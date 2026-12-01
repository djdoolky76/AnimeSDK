#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScenePerformCameraType.h"

namespace System { class String; }

#define FOUNDATION_VIEWOBJECT_DONJON_FLOORSCENEPERFORMCOMPONENT_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x15D00AE0)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORSCENEPERFORMCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x15D00B40)

namespace Foundation::ViewObject::Donjon
{
	inline static constexpr unsigned int FloorScenePerformComponent_TypeDefinitionIndex = 70689;

	class FloorScenePerformComponent
	{
	public:
		::System::String* RuleKey; // 0x20
		::System::Boolean EntryHandled; // 0x28
		::System::Boolean IsCustomRule; // 0x29
		::System::Boolean OverrideCameraType; // 0x2A
		::System::Byte _padding0[0x1];
		::MoleMole::Config::ScenePerformCameraType CameraType; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORSCENEPERFORMCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORSCENEPERFORMCOMPONENT_ONRECYCLE_OFFSET))(this);
		}
	};
}
