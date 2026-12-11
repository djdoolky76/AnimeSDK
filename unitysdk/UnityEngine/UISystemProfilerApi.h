#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UISystemProfilerApi_SampleType.h"

namespace System { class String; }
namespace UnityEngine { class Object; }

#define UNITYENGINE_UISYSTEMPROFILERAPI_ADDMARKER_OFFSET UNITYSDK_OFFSET(0x1533CE20)
#define UNITYENGINE_UISYSTEMPROFILERAPI_BEGINSAMPLE_OFFSET UNITYSDK_OFFSET(0x1533CE30)
#define UNITYENGINE_UISYSTEMPROFILERAPI_ENDSAMPLE_OFFSET UNITYSDK_OFFSET(0x1533CE10)

namespace UnityEngine
{
	inline static constexpr unsigned int UISystemProfilerApi_TypeDefinitionIndex = 61196;

	class UISystemProfilerApi : public ::System::Object
	{
	public:
		static ::System::Void EndSample(::UnityEngine::UISystemProfilerApi_SampleType F001312809ED3B48)
		{
			return ((::System::Void(*)(::UnityEngine::UISystemProfilerApi_SampleType))((::PBYTE)hIl2Cpp + UNITYENGINE_UISYSTEMPROFILERAPI_ENDSAMPLE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void AddMarker(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UISYSTEMPROFILERAPI_ADDMARKER_OFFSET))(E72BDBB74FF9E4A2, E6305A864FEE47A4);
		}

		static ::System::Void BeginSample(::UnityEngine::UISystemProfilerApi_SampleType F001312809ED3B48)
		{
			return ((::System::Void(*)(::UnityEngine::UISystemProfilerApi_SampleType))((::PBYTE)hIl2Cpp + UNITYENGINE_UISYSTEMPROFILERAPI_BEGINSAMPLE_OFFSET))(F001312809ED3B48);
		}
	};
}
