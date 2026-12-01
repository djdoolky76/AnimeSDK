#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/OGKNFBGCOJD.h"

namespace System { class String; }

#define MOLEMOLE_CAMERAS_ENTITYCAMERAVIEWCONFIGBYATTACHPOINTS_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x18C89C00)
#define MOLEMOLE_CAMERAS_ENTITYCAMERAVIEWCONFIGBYATTACHPOINTS__CTOR_OFFSET UNITYSDK_OFFSET(0x18C89BF0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int EntityCameraViewConfigByAttachPoints_TypeDefinitionIndex = 45410;

	class EntityCameraViewConfigByAttachPoints : public ::System::Object
	{
	public:
		::System::String* head; // 0x10
		::System::String* leftHand; // 0x18
		::System::String* rightHand; // 0x20
		::System::String* leftFoot; // 0x28
		::System::String* rightFoot; // 0x30
		::System::String* middlePoint; // 0x38
		::UnityEngine::Vector3 headExtension; // 0x40
		::System::Single verticalRatio; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_ENTITYCAMERAVIEWCONFIGBYATTACHPOINTS__CTOR_OFFSET))(this);
		}

		::System::Void AOMOFJPKLFK(::System::UInt32 HJCGMCBJIIM, ::OGKNFBGCOJD& LJGNDFNFGLK)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::OGKNFBGCOJD&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_ENTITYCAMERAVIEWCONFIGBYATTACHPOINTS_AOMOFJPKLFK_OFFSET))(this, HJCGMCBJIIM, LJGNDFNFGLK);
		}
	};
}
