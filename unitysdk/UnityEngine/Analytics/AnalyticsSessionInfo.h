#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Analytics/AnalyticsSessionState.h"

namespace System { class String; }
namespace UnityEngine::Analytics { class AnalyticsSessionInfo_IdentityTokenChanged; }
namespace UnityEngine::Analytics { class AnalyticsSessionInfo_SessionStateChanged; }

#define UNITYENGINE_ANALYTICS_ANALYTICSSESSIONINFO_CALLIDENTITYTOKENCHANGED_OFFSET UNITYSDK_OFFSET(0x1533F380)
#define UNITYENGINE_ANALYTICS_ANALYTICSSESSIONINFO_CALLSESSIONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x1533F3A0)

namespace UnityEngine::Analytics
{
	inline static constexpr unsigned int AnalyticsSessionInfo_TypeDefinitionIndex = 61587;

	class AnalyticsSessionInfo : public ::System::Object
	{
	public:
		static ::UnityEngine::Analytics::AnalyticsSessionInfo_IdentityTokenChanged** StaticGet_identityTokenChanged()
		{
			return (::UnityEngine::Analytics::AnalyticsSessionInfo_IdentityTokenChanged**)Il2CppClass::FromTypeDefinitionIndex(AnalyticsSessionInfo_TypeDefinitionIndex)->GetStaticField(0x2BC68, 2);
		}
		static ::UnityEngine::Analytics::AnalyticsSessionInfo_SessionStateChanged** StaticGet_sessionStateChanged()
		{
			return (::UnityEngine::Analytics::AnalyticsSessionInfo_SessionStateChanged**)Il2CppClass::FromTypeDefinitionIndex(AnalyticsSessionInfo_TypeDefinitionIndex)->GetStaticField(0x2BC70, 2);
		}

		static ::System::Void CallIdentityTokenChanged(::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANALYTICS_ANALYTICSSESSIONINFO_CALLIDENTITYTOKENCHANGED_OFFSET))(A4C19CAA06F8B520);
		}

		static ::System::Void CallSessionStateChanged(::UnityEngine::Analytics::AnalyticsSessionState E6675DDC2051CB6F, ::System::Int64 F020CA38EE957543, ::System::Int64 A68B45B79BD5A660, ::System::Boolean E82D01B7FD700ECD)
		{
			return ((::System::Void(*)(::UnityEngine::Analytics::AnalyticsSessionState, ::System::Int64, ::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_ANALYTICS_ANALYTICSSESSIONINFO_CALLSESSIONSTATECHANGED_OFFSET))(E6675DDC2051CB6F, F020CA38EE957543, A68B45B79BD5A660, E82D01B7FD700ECD);
		}
	};
}
