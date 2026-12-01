#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace FluffyUnderware::Curvy::Controllers { class CurvyControllerUnityUpdater; }

#define FLUFFYUNDERWARE_CURVY_CURVYCONTROLLERJOBDATA_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x20D76180)
#define FLUFFYUNDERWARE_CURVY_CURVYCONTROLLERJOBDATA_FREE_OFFSET UNITYSDK_OFFSET(0x20D761F0)
#define FLUFFYUNDERWARE_CURVY_CURVYCONTROLLERJOBDATA_RESET_OFFSET UNITYSDK_OFFSET(0x20D762C0)
#define FLUFFYUNDERWARE_CURVY_CURVYCONTROLLERJOBDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x20D762F0)

namespace FluffyUnderware::Curvy
{
	inline static constexpr unsigned int CurvyControllerJobData_TypeDefinitionIndex = 38417;

	class CurvyControllerJobData : public ::System::Object
	{
	public:
		::FluffyUnderware::Curvy::Controllers::CurvyControllerUnityUpdater* curvyController; // 0x10
		::UnityEngine::Vector3 position; // 0x18
		::System::Boolean culled; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_CURVYCONTROLLERJOBDATA__CTOR_OFFSET))(this);
		}

		static ::FluffyUnderware::Curvy::CurvyControllerJobData* Allocate()
		{
			return ((::FluffyUnderware::Curvy::CurvyControllerJobData*(*)())((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_CURVYCONTROLLERJOBDATA_ALLOCATE_OFFSET))();
		}

		static ::System::Void Free(::FluffyUnderware::Curvy::CurvyControllerJobData* jobData)
		{
			return ((::System::Void(*)(::FluffyUnderware::Curvy::CurvyControllerJobData*))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_CURVYCONTROLLERJOBDATA_FREE_OFFSET))(jobData);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_CURVYCONTROLLERJOBDATA_RESET_OFFSET))(this);
		}
	};
}
