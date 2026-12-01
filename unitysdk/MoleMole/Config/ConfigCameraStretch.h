#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CameraConfigDataStacking.h"
#include "unitysdk/MoleMole/Config/ConfigDataPlayStacking.h"
#include "unitysdk/MoleMole/Config/ConfigDataPriority.h"
#include "unitysdk/MoleMole/Config/ValueVariationType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D1C7960)
#define MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D1C4BC0)
#define MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D1C79C0)
#define MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D1C4C40)
#define MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1C8520)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigCameraStretch_TypeDefinitionIndex = 82122;

	class ConfigCameraStretch : public ::System::Object
	{
	public:
		::System::String* StartCurveKey; // 0x10
		::System::String* EndCurveKey; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* RuntimeCamFollowYPoints; // 0x20
		::System::Single StretchTime; // 0x28
		::System::Single EndElevationAngleMax; // 0x2C
		::System::Single RadiusRatio; // 0x30
		::System::Boolean IgnoreOwnerTimeScale; // 0x34
		::System::Boolean ApplyRuntimeCamFollowYOffset; // 0x35
		::System::Boolean IgnoreLocalAvatar; // 0x36
		::System::Boolean IsAppliedEndEleAngle; // 0x37
		::System::Single RecoilTime; // 0x38
		::MoleMole::Config::ValueVariationType FovVariationType; // 0x3C
		::MoleMole::Config::ConfigDataPlayStacking PlayStackingType; // 0x40
		::MoleMole::Config::CameraConfigDataStacking StackingType; // 0x44
		::System::Single RuntimeCamFollowYOffsetRatio; // 0x48
		::System::Boolean IsEleAngleAbsoluted; // 0x4C
		::System::Boolean IgnoreWorldTimeScale; // 0x4D
		::System::Boolean IsEndEleAngleAbsoluted; // 0x4E
		::System::Boolean IsAppliedEleRatio; // 0x4F
		::MoleMole::Config::ConfigDataPriority DataPriority; // 0x50
		::System::Single HoldTime; // 0x54
		::System::Single ZoomFov; // 0x58
		::System::Single ElevationAngleMin; // 0x5C
		::System::Single DelayTime; // 0x60
		::System::Single EndElevationAngleMin; // 0x64
		::System::Single PosOffsetX; // 0x68
		::System::Single RotationZ; // 0x6C
		::System::Single PosOffsetY; // 0x70
		::System::Single PosOffsetZ; // 0x74
		::System::Boolean IsAppliedZoom; // 0x78
		::System::Boolean ApplyAthPtsCamFollowYOffset; // 0x79
		::System::Boolean IngorePriorityInEndTime; // 0x7A
		::System::Boolean CamOffsetLocalCoords; // 0x7B
		::System::Single ElevationAngleMax; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_INTERNALFROMFLX_OFFSET))(this, node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}
	};
}
