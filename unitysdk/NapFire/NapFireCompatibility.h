#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"

#define NAPFIRE_NAPFIRECOMPATIBILITY_GET_FRAMETIMINGENABLED_OFFSET UNITYSDK_OFFSET(0x1D72C8F0)
#define NAPFIRE_NAPFIRECOMPATIBILITY_GET_REALTIME_OFFSET UNITYSDK_OFFSET(0x1D72C910)
#define NAPFIRE_NAPFIRECOMPATIBILITY_SUPPORTS_OFFSET UNITYSDK_OFFSET(0x1D73D180)
#define NAPFIRE_NAPFIRECOMPATIBILITY_WRITABLEFORMAT_OFFSET UNITYSDK_OFFSET(0x1D73D090)

namespace NapFire
{
	inline static constexpr unsigned int NapFireCompatibility_TypeDefinitionIndex = 18129;

	class NapFireCompatibility : public ::System::Object
	{
	public:
		static ::System::Double get_Realtime()
		{
			return ((::System::Double(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRECOMPATIBILITY_GET_REALTIME_OFFSET))();
		}

		static ::System::Boolean get_FrameTimingEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRECOMPATIBILITY_GET_FRAMETIMINGENABLED_OFFSET))();
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat WritableFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat preferred)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRECOMPATIBILITY_WRITABLEFORMAT_OFFSET))(preferred);
		}

		static ::System::Boolean Supports(::UnityEngine::Experimental::Rendering::GraphicsFormat format)
		{
			return ((::System::Boolean(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRECOMPATIBILITY_SUPPORTS_OFFSET))(format);
		}
	};
}
