#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class SplineControlPoint; }

#define MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_ACCELERATESECONDS_OFFSET UNITYSDK_OFFSET(0xB392430)
#define MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_CONTROLPOINTS_OFFSET UNITYSDK_OFFSET(0xB392420)
#define MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_CRUISESECONDS_OFFSET UNITYSDK_OFFSET(0xB392440)
#define MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_DECELERATESECONDS_OFFSET UNITYSDK_OFFSET(0xB392340)
#define MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xB392450)
#define MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xB3924B0)
#define MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_DURATIONSECONDS_OFFSET UNITYSDK_OFFSET(0xB3923F0)
#define MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_HASLIGHTHOUSESEGMENT_OFFSET UNITYSDK_OFFSET(0xB392460)
#define MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xB392580)
#define MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_LIGHTHOUSECAMERAENTERTIME_OFFSET UNITYSDK_OFFSET(0xB392490)
#define MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_LIGHTHOUSECAMERAEXITTIME_OFFSET UNITYSDK_OFFSET(0xB3924A0)
#define MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_ROUTEID_OFFSET UNITYSDK_OFFSET(0xB3925A0)
#define MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3925B0)
#define MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_LOGINVALIDVALUES_OFFSET UNITYSDK_OFFSET(0xB392350)
#define MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB392710)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BoatingRouteConfig_TypeDefinitionIndex = 7300;

	class BoatingRouteConfig : public ::System::Object
	{
	public:
		::System::UInt32 _routeId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::SplineControlPoint*>* _controlPoints; // 0x18
		::System::Single _accelerateSeconds; // 0x20
		::System::Single _cruiseSeconds; // 0x24
		::System::Single _decelerateSeconds; // 0x28
		::System::Single _lighthouseCameraEnterTime; // 0x2C
		::System::Single _lighthouseCameraExitTime; // 0x30
		::System::Byte _padding1[0x4];
		::System::String* _description; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG__CTOR_OFFSET))(this);
		}

		::System::Single get_DecelerateSeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_DECELERATESECONDS_OFFSET))(this);
		}

		::System::Void LogInvalidValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_LOGINVALIDVALUES_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::SplineControlPoint*>* get_ControlPoints()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::SplineControlPoint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_CONTROLPOINTS_OFFSET))(this);
		}

		::System::Single get_DurationSeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_DURATIONSECONDS_OFFSET))(this);
		}

		::System::String* get_Description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Boolean get_HasLighthouseSegment()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_HASLIGHTHOUSESEGMENT_OFFSET))(this);
		}

		::System::Single get_CruiseSeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_CRUISESECONDS_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_DESC_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_KEY_OFFSET))(this);
		}

		::System::UInt32 get_RouteId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_ROUTEID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single get_LighthouseCameraExitTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_LIGHTHOUSECAMERAEXITTIME_OFFSET))(this);
		}

		::System::Single get_AccelerateSeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_ACCELERATESECONDS_OFFSET))(this);
		}

		::System::Single get_LighthouseCameraEnterTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGROUTECONFIG_GET_LIGHTHOUSECAMERAENTERTIME_OFFSET))(this);
		}
	};
}
