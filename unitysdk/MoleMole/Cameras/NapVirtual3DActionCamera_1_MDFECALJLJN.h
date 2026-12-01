#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class CameraDataAccessor; }

#define MOLEMOLE_CAMERAS_NAPVIRTUAL3DACTIONCAMERA_1_MDFECALJLJN_GBKNMKEMNEE_OFFSET UNITYSDK_OFFSET(0x1450AC00)
#define MOLEMOLE_CAMERAS_NAPVIRTUAL3DACTIONCAMERA_1_MDFECALJLJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1450ABF0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int NapVirtual3DActionCamera_1_MDFECALJLJN_TypeDefinitionIndex = 79857;

	template <typename T>
	class NapVirtual3DActionCamera_1_MDFECALJLJN : public ::System::Object
	{
	public:
		::MoleMole::Cameras::CameraDataAccessor* EKMFHPHGGOO; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPVIRTUAL3DACTIONCAMERA_1_MDFECALJLJN__CTOR_OFFSET))(this);
		}

		::System::Single GBKNMKEMNEE()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPVIRTUAL3DACTIONCAMERA_1_MDFECALJLJN_GBKNMKEMNEE_OFFSET))(this);
		}
	};
}
