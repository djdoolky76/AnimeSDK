#pragma once
#include "unitysdk/unitysdk.h"

class BFHAMNLGDBP;
namespace FluffyUnderware::Curvy { class CurvyMetadataBase_Zone; }
namespace FluffyUnderware::Curvy { class CurvySplineUnityUpdater; }
namespace FluffyUnderware::Curvy::Controllers { class CurvyControllerUnityUpdater; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class FKLGGAPCBFC_1;

#define FLUFFYUNDERWARE_CURVY_GLOBALTICKMANAGERSPLINE_INITDELAYREFRESHLIST_OFFSET UNITYSDK_OFFSET(0x213B8190)
#define FLUFFYUNDERWARE_CURVY_GLOBALTICKMANAGERSPLINE_ONFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x213B82C0)
#define FLUFFYUNDERWARE_CURVY_GLOBALTICKMANAGERSPLINE_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x213B8270)
#define FLUFFYUNDERWARE_CURVY_GLOBALTICKMANAGERSPLINE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x213B8210)
#define FLUFFYUNDERWARE_CURVY_GLOBALTICKMANAGERSPLINE__CTOR_OFFSET UNITYSDK_OFFSET(0x213B8310)

namespace FluffyUnderware::Curvy
{
	inline static constexpr unsigned int GlobalTickManagerSpline_TypeDefinitionIndex = 38515;

	class GlobalTickManagerSpline
	{
	public:
		::FKLGGAPCBFC_1<::FluffyUnderware::Curvy::CurvySplineUnityUpdater*>* _curvySplineUpdaters; // 0x18
		::FKLGGAPCBFC_1<::FluffyUnderware::Curvy::Controllers::CurvyControllerUnityUpdater*>* _curvyControllerUpdaters; // 0x20
		::FKLGGAPCBFC_1<::FluffyUnderware::Curvy::CurvyMetadataBase_Zone*>* _tickCurvyMetadataBase_Zone; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_GLOBALTICKMANAGERSPLINE__CTOR_OFFSET))(this);
		}

		::System::Void InitDelayRefreshList(::System::Collections::Generic::List_1<::BFHAMNLGDBP*>* delayRefreshList)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::BFHAMNLGDBP*>*))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_GLOBALTICKMANAGERSPLINE_INITDELAYREFRESHLIST_OFFSET))(this, delayRefreshList);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_GLOBALTICKMANAGERSPLINE_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_GLOBALTICKMANAGERSPLINE_ONLATEUPDATE_OFFSET))(this);
		}

		::System::Void OnFixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_GLOBALTICKMANAGERSPLINE_ONFIXEDUPDATE_OFFSET))(this);
		}
	};
}
