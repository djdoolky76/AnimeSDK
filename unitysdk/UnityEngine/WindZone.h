#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Component.h"
#include "unitysdk/UnityEngine/WindZoneMode.h"

#define UNITYENGINE_WINDZONE_GET_WINDMAIN_OFFSET UNITYSDK_OFFSET(0x15347770)
#define UNITYENGINE_WINDZONE_SET_MODE_OFFSET UNITYSDK_OFFSET(0x15347760)
#define UNITYENGINE_WINDZONE_SET_WINDMAIN_OFFSET UNITYSDK_OFFSET(0x15347750)
#define UNITYENGINE_WINDZONE_SET_WINDPULSEFREQUENCY_OFFSET UNITYSDK_OFFSET(0x15347740)
#define UNITYENGINE_WINDZONE_SET_WINDPULSEMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x15347730)
#define UNITYENGINE_WINDZONE_SET_WINDTURBULENCE_OFFSET UNITYSDK_OFFSET(0x15347780)

namespace UnityEngine
{
	inline static constexpr unsigned int WindZone_TypeDefinitionIndex = 61653;

	class WindZone : public ::UnityEngine::Component
	{
	public:
		::System::Void set_windPulseMagnitude(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDZONE_SET_WINDPULSEMAGNITUDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_windPulseFrequency(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDZONE_SET_WINDPULSEFREQUENCY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_windMain(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDZONE_SET_WINDMAIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_mode(::UnityEngine::WindZoneMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::WindZoneMode))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDZONE_SET_MODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_windMain()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDZONE_GET_WINDMAIN_OFFSET))(this);
		}

		::System::Void set_windTurbulence(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDZONE_SET_WINDTURBULENCE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
